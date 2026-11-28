#include <SPI.h>
#include <LoRa.h>
#include <Wire.h>

#define MISO 19
#define MOSI 23
#define NSS 5
#define RST 14
#define SCK 18
#define DIO0 2

void LoRaInit(void);
void LoRaSend(String message);
const char* LoRaReceive(void);
