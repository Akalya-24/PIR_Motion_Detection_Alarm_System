  # CODE #

/*
  MOTION DETECTION ALARM SYSTEM
  Internship Task 1
  Arduino UNO + PIR Sensor + LED + Buzzer
*/

int pirPin = 2;
int ledPin = 13;
int buzzerPin = 12;

int motionState = LOW;

void setup()
{
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);

  Serial.println("MOTION DETECTION ALARM SYSTEM");
  Serial.println("System Started");
  Serial.println("Waiting for Motion...");
}

void loop()
{
  motionState = digitalRead(pirPin);

  if (motionState == HIGH)
  {
    digitalWrite(ledPin, HIGH);

    tone(buzzerPin, 1000);

    Serial.println("WARNING!");
    Serial.println("MOTION DETECTED!");
  }
  else
  {
    digitalWrite(ledPin, LOW);

    noTone(buzzerPin);

    Serial.println("NO MOTION DETECTED");
  }

  delay(500);
}

