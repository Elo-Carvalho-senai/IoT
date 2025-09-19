int pinoLED = 0;
int pinoBotao = 16;

void setup() {
  Serial.begin(9600);
  pinMode(pinoLED, OUTPUT);
  pinMode(pinoBotao, INPUT); 
}

void loop() {
  int valorbotao = digitalRead(pinoBotao);

  if (valorbotao == LOW) {
    digitalWrite(pinoLED, HIGH);
  } else {
    digitalWrite(pinoLED, LOW);
  }
}