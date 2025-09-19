float pinoPot;
int led = 16;

void setup() {
  Serial.begin(9600);

  pinMode(led, OUTPUT);
}

void loop() {
  //lendo o valor da entrada analógica e armazenando na
  //variável valor
  pinoPot = (analogRead(A0)*300/1023);

  digitalWrite(led, HIGH);
  delay(pinoPot);
  digitalWrite(led, LOW);
  delay(pinoPot);
}