// install DAP library thru following command :
// arduino-cli lib install "Adafruit DAP library"
#include "Adafruit_DAP.h"

// Pins pour le Fio V3 (SAMD21)
#define SWDIO 10  // Pin D10 → STM32 DIO (A13)
#define SWCLK 11  // Pin D11 → STM32 CLK (A14)
#define SWRST 9   // Pin D9  → STM32 NRST

// Buffer pour la programmation
#define BUFSIZE (8*1024)
uint8_t buf[BUFSIZE] __attribute__ ((aligned(4)));

// Créer une instance DAP pour STM32
Adafruit_DAP_STM32 dap;

#define FLASH_START_ADDR 0x08000000

void error(const char *text) {
  Serial.println(text);
  while (1) {
    yield();
  }
}

void setup() {
  Serial.begin(115200);
  while(!Serial) {
    delay(1);
  }

  Serial.println("\nFio V3 STM32 SWD Programmer");
  Serial.println("Initializing DAP...");

  // Initialiser le DAP avec les pins SWD
  dap.begin(SWCLK, SWDIO, SWRST, &error);

  Serial.println("Connecting to target...");
  if (!dap.targetConnect()) {
    error(dap.error_message);
  }

  char debuggername[100];
  dap.dap_get_debugger_info(debuggername);
  Serial.print("Debugger: ");
  Serial.println(debuggername);

  uint32_t dsu_did;
  if (!dap.select(&dsu_did)) {
    error("No STM32 device found!");
  }

  Serial.print("Found Target: ");
  Serial.println(dap.target_device.name);
  Serial.print("Flash size: ");
  Serial.print(dap.target_device.flash_size / 1024);
  Serial.println(" KB");

  Serial.println("\nSTM32 detected successfully!");
  Serial.println("Ready to program.");

  dap.deselect();
  dap.dap_disconnect();
}

void loop() {
  // LED de confirmation
  delay(1000);
  Serial.println("Waiting for commands...");
}
