// C++ code
//
int tempValue=0;

void setup()
{
  Serial.begin(9600);
}

void loop()
{
	tempValue = analogRead(A0);
  	Serial.println(tempValue);
  	delay(1000); // Wait for 1000 millisecond(s)
}