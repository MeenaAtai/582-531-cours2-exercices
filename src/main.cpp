#include <Arduino.h>
#define MA_BROCHE_ANGLE 32
#include <FastLED.h>
CRGB pixelATOM;

void setup() {
  Serial.begin(115200);
  FastLED.addLeds < WS2812,27,GRB> ( & pixelATOM, 1);
}

void loop() {
  int maLectureAngle;
  maLectureAngle = analogRead(MA_BROCHE_ANGLE); 
  Serial.print(maLectureAngle);
  Serial.println();

  //exercice 1 - sans gradation

  /*if ( maLectureAngle >= 0 && maLectureAngle <=2624) {
    pixelATOM = CRGB(255, 0, 0);
    FastLED.show();
   } else {
    pixelATOM = CRGB(0,0,0);
    FastLED.show();
  }*/

  //exercice 2 - avec gradation
  
  pixelATOM = CRGB( (maLectureAngle*255/4095),0,0);
  FastLED.show();

  delay(200);
}