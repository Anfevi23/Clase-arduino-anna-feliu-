const int pinBoton= A0;
int valorBoton;

void setup() {
  // put your setup code here, to run once:
pinMode (pinBoton, INPUT);
Serial.begin (9600);

}


void loop() {
  // put your main code here, to run repeatedly:
valorBoton= analoglRead (pinBoton); 
Serial.println (valorBoton);

}
