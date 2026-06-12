//Offset
//this is used when inducing a short circuit into the BNC connector using a 
//stripped wire to connect the outer edge to the inner port of the connector 
//to adjust the offset potentiometer until the PO pin measures a voltage of 
//2.5 V exactly, replicating a neutral pH of 7.

/*
void setup() {
// initialize serial communication at 9600 bits per second:
Serial.begin(9600);
}
// the loop routine runs over and over showing the voltage on A0
void loop() {
// read the input on analog pin 0:
int sensorValue = analogRead(A0);
// Convert the analog reading (which goes from 0 - 1023) to a voltage (0 - 5V):
float voltage = sensorValue * (5.0 / 1023.0);
// print out the value you read:
Serial.println(voltage);
delay(300);
} 
*/

//pH Measurement
float calibration = 6.7; //change this value to calibrate
const int analogInPin = A0;
int sensorValue = 0;
unsigned long int avgValue;
float b;
int buf[10],temp;

void setup() 
{
  Serial.begin(9600);
}

void loop() 
{
  for(int i=0;i<10;i++)
  {
    buf[i]=analogRead(analogInPin);
    delay(30);
  }
  
  for(int i=0;i<9;i++)
  {
    for(int j=i+1;j<10;j++)
    {
      if(buf[i]>buf[j])
      {
        temp=buf[i];
        buf[i]=buf[j];
        buf[j]=temp;
      }
    }
  }
  avgValue=0;
  for(int i=2;i<8;i++)
    avgValue+=buf[i];

float pHVol=(float)avgValue*5.0/1024/6;
float phValue = -1*(-5.70 * pHVol + calibration);
Serial.print("sensor = ");
Serial.println(phValue);
delay(500);
}


