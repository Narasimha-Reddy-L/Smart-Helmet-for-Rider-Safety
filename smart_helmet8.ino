#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);
// 0x3F address i2c 
// 0x27 address i2c
int buz =2;
int alc =0;
int sw =1;
int mt =8;
int eyeBlinkPin = 4;

void setup(){

  pinMode(buz, OUTPUT);
  pinMode(alc, INPUT);
  pinMode(sw, INPUT);
  pinMode(mt, OUTPUT);
  pinMode(eyeBlinkPin, INPUT);

    
   lcd.init();                      // initialize the lcd 
  lcd.init();
  lcd.backlight();
   //print a masseage to the LCD
   lcd.setCursor(0,0);
   lcd.print("Welcome to");
   lcd.setCursor(0,1);
   lcd.print("Smart Bike");

   digitalWrite(buz,HIGH);
   digitalWrite(mt,LOW);
   delay(1000);
   digitalWrite(mt,LOW);
   digitalWrite(buz,HIGH);
   delay(1000);

   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("PLEASE PUT");
   lcd.setCursor(0,1);
   lcd.print("THE HELMET");

  while (digitalRead(sw)==HIGH);
  digitalWrite(buz,HIGH);
  digitalWrite(mt,LOW);
   lcd.clear();
}


//main loop to calculate the rpm and update LCD Display

void loop()
{
  if(digitalRead(sw)==LOW)
  {
    digitalWrite(buz,LOW);
    lcd.clear();
    digitalWrite(mt,HIGH);
    lcd.setCursor(0,0);
    lcd.print("IGNITION ON");
    lcd.setCursor(0,1);
    lcd.print("RIDE SAFE");
    if(digitalRead(sw)==LOW && digitalRead(eyeBlinkPin)==HIGH)
  {
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Plz wakeup");
  lcd.setCursor(0,1);
  lcd.print("Don't sleep");
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(mt,LOW);
  while(digitalRead(alc)==HIGH && digitalRead(sw)==LOW);
  }
  else{
    digitalWrite(buz,LOW);
    lcd.clear();
    digitalWrite(mt,HIGH);
    lcd.setCursor(0,0);
    lcd.print("IGNITION ON");
    lcd.setCursor(0,1);
    lcd.print("RIDE SAFE");
    while(digitalRead(alc)==HIGH && digitalRead(sw)==LOW  && digitalRead(eyeBlinkPin)==LOW);
  }
  }
  if(digitalRead(sw)==HIGH)
  {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("NO HELMET");
    lcd.setCursor(0,1);
    lcd.print("PLZ WEAR HELMET");

     digitalWrite(buz,HIGH);
      delay(500);
     digitalWrite(buz,LOW);
      delay(500);
     digitalWrite(buz,HIGH);
      delay(500);
     digitalWrite(buz,LOW);
      delay(500);
     digitalWrite(buz,HIGH);
      delay(500);
     digitalWrite(buz,LOW);
      delay(500);
     digitalWrite(buz,HIGH);
      delay(500);
     digitalWrite(buz,LOW);
      delay(500);
     digitalWrite(buz,HIGH);
      delay(500);
     if(digitalRead(sw)==HIGH)
      {
       delay(500);
       digitalWrite(mt,LOW);
       while(digitalRead(alc)==HIGH && digitalRead(sw)==HIGH);
      }
  }
   if (digitalRead(alc)==LOW){
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("ALCOHOL DETECTED");
    lcd.setCursor(0,1);
    lcd.print("you don't Drive");
    digitalWrite(buz,HIGH);
    digitalWrite(mt,LOW);
    delay(500);
    digitalWrite(buz,LOW);
    delay(500);
    digitalWrite(buz,HIGH);
    delay(500);
    digitalWrite(buz,LOW);
    delay(500); 
    digitalWrite(buz,HIGH);
    delay(500);
    digitalWrite(buz,LOW);
    delay(500);
    digitalWrite(buz,HIGH);
    delay(500);
    digitalWrite(buz,LOW);
    delay(500);
    digitalWrite(buz,HIGH);
    delay(500);
    if(digitalRead(alc)==HIGH){
      digitalWrite(mt,HIGH);
      while(digitalRead(alc)==LOW);
    }
  }
  if(digitalRead(eyeBlinkPin)==HIGH )
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Plz wakeup");
  lcd.setCursor(0,1);
  lcd.print("Don't sleep");

  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);
  digitalWrite(buz,LOW);
  delay(500);
  digitalWrite(buz,HIGH);
  delay(500);

  if(digitalRead(eyeBlinkPin)==HIGH)
  {
    delay(500);
    digitalWrite(mt,LOW);
    while(digitalRead(alc)==HIGH && digitalRead(sw)==LOW && digitalRead(eyeBlinkPin)==HIGH);
  }
}

}
