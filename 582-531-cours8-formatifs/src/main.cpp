#include <Arduino.h>
#include <FastLED.h>
#include <M5_PbHub.h>
#include <MicroOscSlip.h>
M5_PbHub myPbHub;
CRGB monPixelA;
MicroOscSlip<128> monOsc(&Serial);
#define KEY_CHANELL_0 0
#define KEY_CHANELL_1 1


void setup() {
  //pinMode( MA_BROCHE_BOUTON , INPUT );
  //FastLED.addLeds<WS2812,26,GRB>( & monPixel, 1);
  //FastLED.addLeds<WS2812,27,GRB>( & monPixelA, 1);
  //myPbHub.setPixelCount(KEY_CHANELL_0,1);
  Wire.begin();
  myPbHub.begin();
  Serial.begin(115200);
}

void loop() {
  int maLectureAngle = myPbHub.analogRead( KEY_CHANELL_0 );
  int maLectureLumiere = myPbHub.analogRead( KEY_CHANELL_1 );

  monOsc.sendInt("/angle",maLectureAngle);
  monOsc.sendInt("/lumiere",maLectureLumiere);
  delay(100);
}