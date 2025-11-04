// Add this function to check your IR sensor values
void calibrateIRSensors() {
  readSensors();
  Serial.print("Black Line Values: ");
  Serial.print(irLeft);
  Serial.print(" ");
  Serial.print(irLeftC);
  Serial.print(" ");
  Serial.print(irCenter);
  Serial.print(" ");
  Serial.print(irRightC);
  Serial.print(" ");
  Serial.print(irRight);
  Serial.println();
  
  // Place robot with center sensor on black line
  // Note the values and set blackThreshold accordingly
  // Typical range: 300-700 (lower = black, higher = white)
}