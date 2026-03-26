#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Keypad.h>


LiquidCrystal_I2C lcd(0x27, 16, 2);

const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'7','8','9','/'},
  {'4','5','6','*'},
  {'1','2','3','-'},
  {'C','0','=','+'}
};

byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3, 2};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);


String input = "";
float num1 = 0, num2 = 0;
char op;

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.print("Calculator");
  delay(2000);
  lcd.clear();
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    if (key >= '0' && key <= '9') {
      input += key;
      lcd.print(key);
    }
    else if (key == 'C') {
      lcd.clear();
      input = "";
      num1 = num2 = 0;
    }
    else if (key == '+' || key == '-' || key == '*' || key == '/') {
      num1 = input.toFloat();
      op = key;
      input = "";
      lcd.print(op);
    }
    else if (key == '=') {
      num2 = input.toFloat();
      float result = 0;

      if (op == '+') result = num1 + num2;
      if (op == '-') result = num1 - num2;
      if (op == '*') result = num1 * num2;
      if (op == '/') {
        if (num2 != 0)
          result = num1 / num2;
        else {
          lcd.clear();
          lcd.print("Error");
          return;
        }
      }

      lcd.clear();
      lcd.print(result);


      input = "";
      num1 = result;
    }
  }
}