int LDR_VAL = 0;

void setup()
{
pinMode(A0, INPUT);
 Serial.begin(9600);
  pinMode(3, OUTPUT);
}

void loop()
{
  LDR_VAL = analogRead(A0);
  Serial.println(LDR_VAL);
  if(LDR_VAL > 500){
    digitalWrite(3, HIGH);
  } else {
    digitalWrite(3, LOW);
  }
  delay(10);
}


