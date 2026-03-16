int pinBoton=2;
int valorBoton;


void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(pinBoton,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
valorBoton = digitalRead(pinBoton);
Serial.println(valorBoton);
}
