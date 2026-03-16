const int pinBoton = A0;
int valorBoton;
int ledPin = 3;
int valorMapeado;


void setup() {
  // put your setup code here, to run once:
pinMode (pinBoton, INPUT);
pinMode (ledPin, OUTPUT);
Serial.begin (9600);

}


void loop() {
  // put your main code here, to run repeatedly:
valorBoton= analogRead (pinBoton); 
valorMapeado= map(valorBoton, 20, 600, 0, 255);
valorMapeado=constrain(valorMapeado, 0, 255);
analogWrite(ledPin, valorMapeado);
Serial.println(valorMapeado);
//Serial.println (valorBoton);

}
