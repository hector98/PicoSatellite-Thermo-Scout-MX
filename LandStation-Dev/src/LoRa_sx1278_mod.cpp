//LandStation
#include "LoRa_sx1278_mod.h"

void LoRaInit() {
  Serial.begin(115200);

  SPI.begin(SCK, MISO, MOSI, NSS);
  LoRa.setPins(NSS, RST, DIO0);

  if (!LoRa.begin(433E6)) {
    Serial.println("Error al iniciar LoRa");
    while(1);
  }

  LoRa.setFrequency(433E6); // Frecuency
  LoRa.setSpreadingFactor(7); // Sensibility
  LoRa.setSignalBandwidth(125E3); // with of band
  LoRa.setPreambleLength(8);
  LoRa.setTxPower(20); //power
  LoRa.enableCrc();
  LoRa.setCodingRate4(5); 
}

const int LONG_BUFFER = 25;
char bufferLoRa[LONG_BUFFER];

const char* LoRaReceive() {
  int packetSize = LoRa.parsePacket();

  if (packetSize > 0) {
    int index = 0;

    while (LoRa.available() && index < LONG_BUFFER - 1) {
      bufferLoRa[index++] = (char)LoRa.read();
    }

    bufferLoRa[index] = '\0';

    if (index >= 1) {
      return bufferLoRa;
    }

    return "";
  }
  return "";

}

void LoRaSend(String message) {
	LoRa.beginPacket();
	LoRa.print(message);
	LoRa.endPacket();

	delay(1);
}
