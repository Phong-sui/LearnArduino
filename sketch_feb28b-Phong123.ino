// C++ code
//
void setup()
{
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  Serial.println("Hello toi la Nguyễn_Lê_Phong");
  Serial.println("Toi nam nay 14 tuoi");
  Serial.println("Rat vui duoc gap moi nguoi");

  digitalWrite(13, 1);
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(13, 0);
  delay(1000); // Wait for 1000 millisecond(s)
}