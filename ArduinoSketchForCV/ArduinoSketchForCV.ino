const int outputPin=9;
const int inputPin=A1;
const int numReadings = 8;
int index = 0;
int total = 0;
int count = 0; 
float r = 10000.0;
void setup() {
  // put your setup code here, to run once:
pinMode(9,OUTPUT);
TCCR2A=_BV(COM2A1)|_BV(WGM21)|_BV(WGM20);//non-inverting fast PWM duty cycle is not defined because we are increasing 
TCCR2B=_BV(CS22)|_BV(CS21)|_BV(CS20);   //this sets prescalar factor basically for frequency control
//OCR2A=31;
//OCR2B=180;
pinMode(A1,INPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(int dutyCycle=0; dutyCycle<=255; dutyCycle++){
    analogWrite(9,dutyCycle);
    int circuitValue=analogRead(A1);
    int currentValue=analogRead(A0);
    
    delay(10);
    float voltage = circuitValue*(5.0/1023.0)-3.3;
    float current= (currentValue*(5.0/1023.0)-3.3);
    Serial.print("   dutycycle=");
    Serial.print(dutyCycle);
    Serial.print("   circuitValue=");
    Serial.print(circuitValue);
    Serial.print("   Voltage=");
    Serial.print(voltage);
    Serial.print("V");
    Serial.print("   current value=");
    Serial.print(currentValue);
    Serial.print("   current=");
    Serial.print(" ");
    Serial.println(current);
    Serial.println();
    delay(100);
 }
 //delay(1000);

//}
//void loop(){
  for( int dutyCycle=255; dutyCycle>=0; dutyCycle--){
    analogWrite(9,dutyCycle);
    int circuitValue=analogRead(A1);
    int currentValue=analogRead(A0);
    delay(100);
    float voltage = circuitValue*(5/1023)-3.3;
    float current= currentValue*(5/1023)-3.3;
    Serial.print("dutyCycle");
    Serial.print(dutyCycle);
    Serial.print("circuitValue");
    Serial.print(circuitValue);
    Serial.print(voltage);
    Serial.println("V");
    Serial.print("current");
    Serial.print(current);
    Serial.println();
    delay(100);
    //return;
//delay(1000);
  }
 // delay(1000);
  return;
}
