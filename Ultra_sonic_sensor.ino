const int trigPin = 9;
const int echoPin = 10;
const int LED = 7;
const int buzzer = 4;

float duration, distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode (LED, OUTPUT);
  pinMode (buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = (duration*.0343)/2;
  Serial.print("Distance: ");
  Serial.println(distance);
  delay(100);

  if (distance < 20) {
    digitalWrite(LED, HIGH);
    digitalWrite(buzzer, HIGH);
} else {
  digitalWrite (LED, LOW);
  digitalWrite (buzzer, LOW);

}
  delay (100);

}




