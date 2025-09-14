unsigned char ledred = 7;
unsigned char ledyellow  = 8;
unsigned char ledgreen  = 9;

void setup()
{
  pinMode(ledred, OUTPUT);
  pinMode(ledyellow , OUTPUT);
  pinMode(ledgreen, OUTPUT);
  
  digitalWrite(ledred, HIGH);
  digitalWrite(ledyellow , HIGH);
  digitalWrite(ledgreen, HIGH);
}
void loop()
{
    digitalWrite(ledred, LOW);
    delay(500);
    digitalWrite(ledyellow , LOW);
    delay(500);
    digitalWrite(ledgreen, LOW);
    delay(500);
  
    digitalWrite(ledred, HIGH);
    digitalWrite(ledyellow , HIGH);
    digitalWrite(ledgreen, HIGH);
    delay(500);
}
