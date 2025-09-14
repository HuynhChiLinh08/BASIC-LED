int ledred = 7; 
int ledyellow = 8; 
unsigned char ledgreen = 9;

void setup() {
  pinMode(ledred, OUTPUT);
  pinMode(ledyellow, OUTPUT);
  pinMode(ledgreen, OUTPUT);
}

void loop() {
  digitalWrite(ledred, HIGH);
  digitalWrite(ledyellow, LOW);
  digitalWrite(ledgreen, LOW);
  delay(500);

  digitalWrite(ledred, LOW);
  digitalWrite(ledyellow, HIGH);
  digitalWrite(ledgreen, LOW);
  delay(500);
  
  digitalWrite(ledred, LOW);
  digitalWrite(ledyellow, LOW);
  digitalWrite(ledgreen, HIGH);
  delay(500);
}
