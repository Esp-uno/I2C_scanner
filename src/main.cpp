#include <Wire.h>
#include <Arduino.h>

void setup(){
  Wire.begin();
  Serial.begin(9600);
  Serial.println("\nI2C Scanner");
}



void loop(){
  byte error, address; // store I2C transmission status and device address
  int number_of_Devices = 0; // number of devices detected

  Serial.println("Scanning...");
  
  for (address = 1; address < 127; address++)
  {
    Wire.beginTransmission(address);
    error = Wire.endTransmission();
  

    if (error == 0)
    {
      Serial.print("Device found at address 0x");
      
      if (address < 16)
      {
        Serial.print(0);
      }
      Serial.println(address,HEX);
      number_of_Devices++;
    }

    else if (error == 4)
    {
      printf("Error at address 0x");
      if(address<16)
      {
        Serial.print("0");
      }
      Serial.println(address,HEX);
    }
    
    
    
  }
  if (number_of_Devices == 0)
    {
      Serial.println("No I2C device has been found");
    } 
    
    else {Serial.println("Scan Complete");}
    delay(5000);
}