int motor1pin1 = 9;
int motor1pin2 = 10;

void setup() {
  // put your setup code here, to run once:
   pinMode(motor1pin1, OUTPUT);
  pinMode(motor1pin2, OUTPUT);

  //(Optional)
  pinMode(11,  OUTPUT);
  //(Optional)
}

void loop() {
   // put your main code here, to run repeatedly:

  //Controlling speed (0   = off and 255 = max speed):     
  //(Optional)
  analogWrite(11, 100); //ENA   pin
  //(Optional)
  
  digitalWrite(motor1pin1,   HIGH);
  digitalWrite(motor1pin2, LOW);
  delay(3000);

  digitalWrite(motor1pin1,  LOW);
  digitalWrite(motor1pin2, HIGH);

  delay(3000);
}
