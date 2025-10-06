/*
 Blink led on PIN0
 by Mischianti Renzo <http://www.mischianti.org>

 https://www.mischianti.org/2019/01/02/pcf8574-i2c-digital-i-o-expander-fast-easy-usage/
*/

#include "Arduino.h"
#include "PCF8574.h"

// Set i2c address
PCF8574 pcf8574(0x20);

void setup()
{
	Serial.begin(115200);
	delay(1000);

	// Set pinMode to OUTPUT
	pcf8574.pinMode(0, OUTPUT);
	pcf8574.pinMode(1, OUTPUT);
	pcf8574.pinMode(2, OUTPUT);
	// pcf8574.pinMode(P1, INPUT);

	Serial.print("Init pcf8574...");
	if (pcf8574.begin()){
		Serial.println("OK");
	}else{
		Serial.println("KO");
	}
}

void loop()
{
  static uint8_t output = 0;

	pcf8574.digitalWrite(0, LOW);
	pcf8574.digitalWrite(1, LOW);
	pcf8574.digitalWrite(2, LOW);
	pcf8574.digitalWrite(output, HIGH);

	delay(5000);
  output++;
  output %=3;
  Serial.println(output);
	// pcf8574.digitalWrite(P0, LOW);
	// delay(1000);
}


