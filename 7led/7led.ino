 int leds[7] = {2, 3, 4, 5, 6, 7, 8}; 

void setup() 
{
  for (int i = 0; i < 7; i++) 
  {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], HIGH); 
  }
  delay(1000);
}

void loop() 
{
  for (int i = 0; i < 7; i++) 
  {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], HIGH); 
  }
  for (int i = 0; i < 7; i++) 
  {
    digitalWrite(leds[i], LOW);
    delay(300);
  }
  for (int i = 6; i >= 0; i--) 
  {
    digitalWrite(leds[i], HIGH);
    delay(300);
  }
  for (int j = 0; j < 5; j++) 
  {
    for (int i = 0; i < 7; i++) 
    {
      if (i % 2 == 0) digitalWrite(leds[i], LOW);
      else digitalWrite(leds[i], HIGH);
    }
    delay(500);
    for (int i = 0; i < 7; i++) 
    {
      if (i % 2 == 0) digitalWrite(leds[i], HIGH);
      else digitalWrite(leds[i], LOW);
    }
    delay(500);
  }
}
