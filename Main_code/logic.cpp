#include <LiquidCrystal.h>

// Define ultrasonic sensor pins
const int trigPin = 9;
const int echoPin = 8;

// Initialize the LCD (RS=7, E=6, D4=5, D5=4, D6=3, D7=2)
LiquidCrystal lcd(7, 6, 5, 4, 3, 2);

void setup() {
  lcd.begin(16, 2);          // Set up the LCD's number of columns and rows
  pinMode(trigPin, OUTPUT);  // Set trigPin as an output
  pinMode(echoPin, INPUT);   // Set echoPin as an input
}

void loop() {
  // Trigger the ultrasonic sensor
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read the echo signal
  long duration = pulseIn(echoPin, HIGH);

  // Calculate distance in cm and mm
  int distance_cm = duration * 0.034 / 2;  // Distance in cm
  int distance_mm = distance_cm * 10;      // Distance in mm

  // Display distance on LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Dist: ");
  lcd.print(distance_cm);
  lcd.print(" cm");

  lcd.setCursor(0, 1);
  lcd.print(distance_mm);
  lcd.print(" mm");

  delay(500);  // Small delay for stability
}
