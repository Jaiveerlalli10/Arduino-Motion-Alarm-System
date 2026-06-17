#include <Keypad.h>
#include <LiquidCrystal.h>

LiquidCrystal lcd(48, 49,  42,43, 40, 41);
int pirPin = 13;
int ledPin = 11;
int buzzer = 12;

enum State { DISARMED, ARMED, TRIGGERED };
State state = DISARMED;

String password = "1234";
String input = "";

const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

// CHANGE THESE PINS IF NEEDED
byte rowPins[4] = {3, 4, 5, 6};
byte colPins[4] = {7, 8, 9, 10};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);

  lcd.begin(16, 2);
  lcd.print("ENTER CODE");

}

void loop() {
  char key = keypad.getKey();
  if (key) {
    Serial.println(key);
    if (key == '*') {
      input = "";
    } else if (key == '#') {
      if (input == password) {
        lcd.clear();
        lcd.print("CORRECT CODE");
        delay(1000);
        if (state == DISARMED) {
          state = ARMED;
          lcd.clear();
          lcd.print("ARMED");
        } else {
          state = DISARMED;
          lcd.clear();
          lcd.print("DISARMED");
        }
      } else {
         lcd.clear();
         lcd.print("WRONG CODE");
         delay(1500);

         lcd.clear();
         lcd.print("ENTER CODE");
      }
      input = "";
    } else {
      input += key;
      lcd.clear();
      lcd.print("CODE: ");
      lcd.print(input);
    }
    Serial.println(state);
    Serial.println(digitalRead(pirPin));
  delay(200);

  }

  int motion = digitalRead(pirPin);
  
  switch(state) {
    case DISARMED:
    digitalWrite(ledPin, LOW);
    noTone(buzzer);
    break;

    case ARMED:
    if (motion == HIGH) {
      state = TRIGGERED;
       lcd.clear();
       lcd.print("TRIGGERED!");
       lcd.setCursor(0,1);
       lcd.print("ALARM ACTIVE");
    }
    break;

    case TRIGGERED:
    digitalWrite(ledPin, HIGH);
    tone(buzzer, 1000);
    break;
  }
}

