float temperature;
float humidity;

void setup() {
  Serial.begin(9600);
  Serial.println("Enter Temperature:");
}

void loop() {

  if (Serial.available()) {

    temperature = Serial.parseFloat();

    Serial.println("Enter Humidity:");

    while (!Serial.available());

    humidity = Serial.parseFloat();

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.print("LOG: ");
    Serial.print(temperature);
    Serial.print(",");
    Serial.println(humidity);

    delay(1000);

    Serial.println("\nEnter Temperature:");
  }
}
