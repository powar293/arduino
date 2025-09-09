// C++ code
//
void setup()
{
  pinMode(8, OUTPUT);
}

void loop()
{
  //READ 
  digitalWrite(8, HIGH);
  digitalWrite(7, LOW);
  digitalWrite(6, LOW);
  delay(20000); // Wait for 1000 millisecond(s)
  // GREEN
  digitalWrite(8, LOW);
  digitalWrite(7, HIGH);
  digitalWrite(6, LOW);
  delay(60000); // Wait for 1000 millisecond(s)
   // YELLOW
  digitalWrite(8, LOW);
  digitalWrite(7, LOW);
  digitalWrite(6, HIGH);
  delay(4000); // Wait for 1000 millisecond(s)
  
}