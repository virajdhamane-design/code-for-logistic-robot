// Test servo positions individually
void testServos() {
  // Test gripper
  gripperServo.write(gripperOpen);
  delay(2000);
  gripperServo.write(gripperClosed);
  delay(2000);
  
  // Test arm positions
  baseServo.write(armForward);
  delay(2000);
  baseServo.write(armPickup);
  delay(2000);
  baseServo.write(armDrop);
  delay(2000);
}