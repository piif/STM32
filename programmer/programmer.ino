// install DAP library thru following command :
// arduino-cli lib install "Adafruit DAP library"
#include <Adafruit_DAP.h>

// Fio V3 Pins
#define SWDIO  A4  // Pin A4 : STM32 DIO (A13)
#define SWCLK  A5  // Pin A5 : STM32 CLK (A14)
#define NRESET 11  // Pin 11 : STM32 NRST (optionnel)

Adafruit_DAP_IO DAP(SWDIO, SWCLK, NRESET);

void setup() {
  Serial.begin(115200);  // virtual USB
  while (!Serial) delay(10);
  
  Serial.println("\n\nFio V3 SWD Programmer Ready");
  Serial.println("Initializing DAP...");
  
  DAP.begin();
  
  // Read target ID
  uint32_t dapID = DAP.dap_read_reg(DAP_REG_IDCODE);
  Serial.print("Target IDCODE: 0x");
  Serial.println(dapID, HEX);
  
  if (dapID == 0xFFFFFFFF || dapID == 0x00000000) {
    Serial.println("ERROR: No target detected!");
    return;
  }
  
  Serial.println("STM32 target detected! Ready to program.");
}

void loop() {
  delay(1000);
}
