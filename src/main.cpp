#include <FastLED.h>

#define LED_PIN 4 // GPIO you used
#define NUM_LEDS 60 // number of LEDs on your strip
#define BRIGHTNESS 128
#define LED_TYPE WS2812B
#define COLOR_ORDER GRB

CRGB leds[NUM_LEDS];

void setup()
{
  FastLED.addLeds<LED_TYPE, LED_PIN, COLOR_ORDER>(leds, NUM_LEDS);
  FastLED.setBrightness(BRIGHTNESS);

  Serial.begin(9600);
}

void loop()
{
  // Simple color cycle

  Serial.print("Temperature: ");
  Serial.println("℃");

  fill_solid(leds, NUM_LEDS, CRGB::Red);
  FastLED.show();

  delay(1000);
}
