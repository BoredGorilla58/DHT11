
#include <DHT11.h>

DHT11 dht11(2);


void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:

  int temp = 0;
  int humid = 0;

  int result = dht11.readTemperatureHumidity(temp,humid);

  if (result == 0){
    Serial.print("TEMPERATURE : ");
    Serial.print(temp);

    Serial.print("\tHUMIDITY : ");
    Serial.println(humid);
  }


}
