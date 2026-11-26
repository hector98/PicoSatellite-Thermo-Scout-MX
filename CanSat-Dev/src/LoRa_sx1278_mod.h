#include <SPI.h>
#include <LoRa.h>
#include <Wire.h>

#define MISO 5
#define MOSI 6
#define NSS 7
#define RST 10 //last 2
#define SCK 4
#define DIO0 3

void LoRaInit(void);
void LoRaSend(String message);
const char* LoRaReceive(void);
