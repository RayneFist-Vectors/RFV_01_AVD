# Bill of Materials (BOM)

The following components were used to build the **RFV-01-AVD (Audio Video Device)** prototype.

| Component                              | Quantity | Purpose                                  |
| -------------------------------------- | -------: | ---------------------------------------- |
| ESP32 Dev Module                       |        1 | GIF display controller                   |
| Arduino Uno                            |        1 | Audio controller                         |
| MP3-TF-16P V3.0 Serial MP3 Module      |        1 | MP3 playback                             |
| Audio Speaker, 2", 4Ω, 3W Full-Range   |        1 | Audio output                             |
| 1.8" TFT SPI Display (ST7735, 128×160) |        1 | Animated GIF display                     |
| MO20 Micro SD Card Module Reader       |        1 | GIF storage                              |
| SPST ON/OFF Switch                     |        1 | Main power switch                        |
| IN4007 Diode                           |        1 | Reverse polarity protection              |
| 1.5 kΩ Resistor                        |        1 | Arduino TX to MP3 module RX protection   |
| 5V USB Phone Charger + USB Cable       |        1 | External power source during development |

## System Architecture

| Controller  | Responsibility                           |
| ----------- | ---------------------------------------- |
| ESP32       | Animated GIF playback on the TFT display |
| Arduino Uno | MP3 playback using the MP3-TF-16P module |

Both controllers share a common 5V power source while operating independently.

## Prototype Information

| Item      | Value                           |
| --------- | ------------------------------- |
| Project   | RFV-01-AVD (Audio Video Device) |
| Developer | RayneFist Vectors               |
| Revision  | Prototype v1.0                  |

---

*This Bill of Materials reflects the hardware used in the first public proof-of-concept prototype of RFV-01-AVD.*
