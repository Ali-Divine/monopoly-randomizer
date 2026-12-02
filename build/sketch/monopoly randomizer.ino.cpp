#include <Arduino.h>
#line 1 "D:\\Desktop\\monopoly randomizer\\monopoly randomizer.ino"
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

const int btnchance = 18;
const int btnchest= 19;
const int btnroll = 23;

const char* chancecards[][2]= {
    {"ADVANCE TO GO", "cOLLECT $200"},
    {"GO TO JAIL","DO NOT PASS GO"},
    {"SPEEDING FINE", "PAY$15"},
    {"CHAIRMAN BOARD", "PAY $50 EACH"},
    {"BUILDING LOAN", "COLLECT $150"},
    { "BANK DIVIDED", "COLLECT $50"},
    {"POOR TAX", "PAY $15"}, //we taking money form the poor lol (i feel EVILLLLL)
    {"TRiP TO HACKCLUB", "ADVANCE TO PHILY"} //stelle just gimme a free trip atp
};
const char* chestcards[][2] = {
    {"BANK ERROR", "COLLECT $200"},
    {"DOCTORS FEE", "PAY $50"},
    {"SALE OF STOCK", "GET $50"},
    {"HOLDIDAY FUND", "MATURES +$100"},
    {"TAX REFIUND", "COLLECT $20"},
    {"HOSPITAL FEES", "PAY $100"},
    {"SCHOOL FEES", "PAY $50"}, //YO lowkey i think we should get money from school cuz wdym we have to pay to ruin our sleep schedule??
    {"SECOND PRIZE", "BEAUTY:+$10"}
};

int totalchance= 8;
int totalchest = 8;
#line 33 "D:\\Desktop\\monopoly randomizer\\monopoly randomizer.ino"
void setup();
#line 46 "D:\\Desktop\\monopoly randomizer\\monopoly randomizer.ino"
void loop();
#line 33 "D:\\Desktop\\monopoly randomizer\\monopoly randomizer.ino"
void setup() {
    pinMode(btnchance, INPUT_PULLUP);
    pinMode(btnchest, INPUT_PULLUP);
    pinMode(btnroll, INPUT_PULLUP);
    randomSeed(micros());
    Wire.begin(21,22);
    lcd.init();
    lcd.backlight();
    lcd.setCursor(0,0);
    lcd.print("MONOPOLY CORE");
    lcd.setCursor(0, 1);
    lcd.print("READY TO ROLL");
}
void loop()
{
    if(digitalRead(btnchance)== LOW) {
        int pick=random(0,totalchance);

        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print(chancecards[pick][0]);
        lcd.setCursor(0,1);
        lcd.print(chancecards[pick][1]);
        delay(40);
        while(digitalRead(btnchance)==LOW) delay(10);
        delay(100);
    }
    if(digitalRead(btnchest)== LOW)
    {
        int pick= random(0,totalchest);
        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print(chestcards[pick][0]);
        lcd.setCursor(0,1);
        lcd.print(chestcards[pick][1]);

        delay(40);
        while(digitalRead(btnchest)== LOW) delay(10);
        delay(100);
    }

    if(digitalRead(btnroll) == LOW) {
        int d1=random(1,7);
        int d2= random(1,7);
        int total = d1+d2;

        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print("DICE: "); lcd.print(d1); lcd.print(" + "); lcd.print(d2); lcd.print(" = "); lcd.print(total);
        lcd.setCursor(0,1);
        
        if (d1==d2){
            lcd.print("<DOUBLES>");
        } else {
            lcd.print("MOVE FORWARD");
        }
        delay(40);
        while(digitalRead(btnroll)==LOW) delay(10);
        delay(100);
    }
}
