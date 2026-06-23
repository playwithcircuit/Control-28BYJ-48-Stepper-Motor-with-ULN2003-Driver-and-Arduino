/* 
Interfacing Stepper Motor with Arduino UNO without using any Library In full step Operation Mode, having Single phase on at a time
Using ULN 2003 Motor driver board
by www.playwithcircuit.com 
*/

#define OUTPUT1   7                // Connected to the Blue coloured wire
#define OUTPUT2   6                // Connected to the Pink coloured wire
#define OUTPUT3   5                // Connected to the Yellow coloured wire
#define OUTPUT4   4                // Connected to the Orange coloured wire

#define DELAY 2                   // delay after every step

void setup() {
  pinMode(OUTPUT1, OUTPUT);
  pinMode(OUTPUT2, OUTPUT);
  pinMode(OUTPUT3, OUTPUT);
  pinMode(OUTPUT4, OUTPUT);
}

void loop() {
	/* Rotation in one direction, one full rotation in full step opeartion Mode*/
  for(int i = 0; i<512; i++)
  {
    digitalWrite(OUTPUT1, HIGH);
    digitalWrite(OUTPUT2, LOW);
    digitalWrite(OUTPUT3, LOW);
    digitalWrite(OUTPUT4, LOW);
    delay(DELAY);
    digitalWrite(OUTPUT1, LOW);
    digitalWrite(OUTPUT2, HIGH);
    digitalWrite(OUTPUT3, LOW);
    digitalWrite(OUTPUT4, LOW);
    delay(DELAY);
    digitalWrite(OUTPUT1, LOW);
    digitalWrite(OUTPUT2, LOW);
    digitalWrite(OUTPUT3, HIGH);
    digitalWrite(OUTPUT4, LOW);
    delay(DELAY);
    digitalWrite(OUTPUT1, LOW);
    digitalWrite(OUTPUT2, LOW);
    digitalWrite(OUTPUT3, LOW);
    digitalWrite(OUTPUT4, HIGH);
    delay(DELAY);
  }
  digitalWrite(OUTPUT1, LOW);
  digitalWrite(OUTPUT2, LOW);
  digitalWrite(OUTPUT3, LOW);
  digitalWrite(OUTPUT4, LOW);
  delay(1000);
	/* Rotation in opposite direction, one full rotation in full step opeartion Mode*/
  for(int j = 0; j<512; j++)
  {
    digitalWrite(OUTPUT1, LOW);
    digitalWrite(OUTPUT2, LOW);
    digitalWrite(OUTPUT3, LOW);
    digitalWrite(OUTPUT4, HIGH);
    delay(DELAY);
    digitalWrite(OUTPUT1, LOW);
    digitalWrite(OUTPUT2, LOW);
    digitalWrite(OUTPUT3, HIGH);
    digitalWrite(OUTPUT4, LOW);
    delay(DELAY);
    digitalWrite(OUTPUT1, LOW);
    digitalWrite(OUTPUT2, HIGH);
    digitalWrite(OUTPUT3, LOW);
    digitalWrite(OUTPUT4, LOW);
    delay(DELAY);
    digitalWrite(OUTPUT1, HIGH);
    digitalWrite(OUTPUT2, LOW);
    digitalWrite(OUTPUT3, LOW);
    digitalWrite(OUTPUT4, LOW);
    delay(DELAY);
  }
  digitalWrite(OUTPUT1, LOW);
  digitalWrite(OUTPUT2, LOW);
  digitalWrite(OUTPUT3, LOW);
  digitalWrite(OUTPUT4, LOW);
  delay(1000);
}