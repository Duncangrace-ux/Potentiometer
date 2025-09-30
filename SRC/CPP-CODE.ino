int VoltPin=A2;
int readVal;
float V2;
int delayT = 250;
void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
readVal = analogRead(VoltPin);
V2 = (5./1023.)*readVal;
Serial.print("V2 = ");
Serial.print(V2);
delay(delayT);
Serial.println("V");
}
