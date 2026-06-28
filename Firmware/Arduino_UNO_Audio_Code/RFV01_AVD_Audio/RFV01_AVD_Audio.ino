#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>

SoftwareSerial mySerial(10, 11);   // UNO RX, TX

DFRobotDFPlayerMini player;

void setup()
{
    Serial.begin(115200);
    mySerial.begin(9600);

    if (!player.begin(mySerial))
    {
        Serial.println("DFPlayer not found");
        while (1);
    }

    Serial.println("DFPlayer Found");

    player.volume(25);

    delay(1000);

    player.play(1);
}

void loop()
{
}
