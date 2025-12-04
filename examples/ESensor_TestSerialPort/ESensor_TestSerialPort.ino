#include <string.h>
#include <SoftwareSerial.h>

SoftwareSerial mySerial(2, 3); // RX, TX
unsigned char buff[]={0x7f,0x03,0x9c,0x41,0x00,0x03,0x71,0x91};

void setup() {
  // initialize serial:
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);

  mySerial.begin(38400);
  mySerial.println("Hello, world?");
}

void test(){
  static unsigned long _timeTick = 0;
  if((millis()-_timeTick)<1000)return;
  _timeTick = millis();
  //here code
  Serial.write(buff,8);
  digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
}

void loop() {
  // if there's any serial available, read it:
  //while (Serial.available() > 0) {
   // }
   test();
   if(Serial.available()>0){
    //1Serial.println(Serial.read(),16);
   }
}
