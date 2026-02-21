// Left Joystick
const int leftX = A0;
const int leftY = A1;
const int leftButton = 2;

// Right Joystick
const int rightX = A3;
const int rightY = A2;
const int rightButton = 4;

void setup() {
  Serial.begin(9600);

  pinMode(leftButton, INPUT_PULLUP);
  pinMode(rightButton, INPUT_PULLUP);
}

void loop() {
  int lx = analogRead(leftX);
  int ly = analogRead(leftY);
  int lb = digitalRead(leftButton);

  int rx = analogRead(rightX);
  int ry = analogRead(rightY);
  int rb = digitalRead(rightButton);

  Serial.println("-----");

  Serial.print("Left X: ");
  Serial.print(lx);
  Serial.print("  Left Y: ");
  Serial.print(ly);
  Serial.print("  Left Btn: ");
  Serial.println(lb);

  Serial.print("Right X: ");
  Serial.print(rx);
  Serial.print("  Right Y: ");
  Serial.print(ry);
  Serial.print("  Right Btn: ");
  Serial.println(rb);

  delay(500);
}