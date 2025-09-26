#include <ESP32Servo.h>  // biblioteca correta para ESP32

Servo servo;

void setup() {
  Serial.begin(115200);
  delay(1000);
  servo.attach(13);   // pino que você conectou o servo
  Serial.println("=== INICIANDO TESTE DE 1 SEGUNDO ===");
}

void loop() {
  Serial.println("\nAbrindo servo por 1 segundo...");
  servo.write(90);   // abre
  delay(1000);       // mantém aberto por 1s
  servo.write(0);    // fecha
  Serial.println("Fechou. Pese a ração e anote o valor.");

  delay(10000); // espera 10s antes do próximo teste
}
