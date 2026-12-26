// Carrinho seguidor de linha - Arduino Uno + L298N + 2x TCRT5000
const int IR_ESQ = 2, IR_DIR = 3;
const int ENA = 5, IN1 = 6, IN2 = 7, IN3 = 8, IN4 = 9, ENB = 10;
const int VEL = 160, VEL_CURVA = 90;
void motores(int esq, int dir) {
  digitalWrite(IN1, esq >= 0); digitalWrite(IN2, esq < 0); analogWrite(ENA, abs(esq));
  digitalWrite(IN3, dir >= 0); digitalWrite(IN4, dir < 0); analogWrite(ENB, abs(dir));
}
void setup() {
  pinMode(IR_ESQ, INPUT); pinMode(IR_DIR, INPUT);
  for (int p : {ENA,IN1,IN2,IN3,IN4,ENB}) pinMode(p, OUTPUT);
}
void loop() {
  bool esqNaLinha = digitalRead(IR_ESQ) == HIGH; // HIGH = preto (ajuste conforme o módulo)
  bool dirNaLinha = digitalRead(IR_DIR) == HIGH;
  if (esqNaLinha && dirNaLinha) motores(VEL, VEL);            // reto
  else if (esqNaLinha) motores(VEL_CURVA, VEL);               // corrige p/ esquerda
  else if (dirNaLinha) motores(VEL, VEL_CURVA);               // corrige p/ direita
  else motores(VEL_CURVA, VEL_CURVA);                         // perdeu a linha: avança devagar
}
