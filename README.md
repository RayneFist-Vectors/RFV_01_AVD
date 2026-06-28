\# RFV-01-AVD



\### Audio Video Device



RFV-01-AVD (Audio Video Device) is the first hardware Proof of Concept developed by \*\*RayneFist Vectors\*\*.



Originally conceived as the fictional \*\*Uriel Transmission Receiver Device\*\* for the \*Angel Engine\* series, the hardware was later redesigned and repurposed into the first official engineering prototype for RayneFist Vectors.



The project demonstrates synchronized multimedia playback using an ESP32-based animated display system and an Arduino Uno-based audio playback system operating together as a single embedded device.



\---



\## Project Status



\*\*Status:\*\* ✅ Completed (Proof of Concept v1.0)



The prototype has been successfully validated and demonstrates synchronized embedded audio and animated display playback using two independent microcontrollers.



\---



\## Features



\* Animated GIF playback using ESP32

\* MP3 audio playback using Arduino Uno and MP3-TF-16P module

\* 1.8" TFT SPI Display (128 × 160)

\* Micro SD card storage

\* Portable USB powered

\* Open-source hardware proof of concept



\---



\## Hardware



| Component            | Purpose               |

| -------------------- | --------------------- |

| ESP32 Dev Module     | Animated GIF playback |

| Arduino UNO          | Audio controller      |

| MP3-TF-16P Module    | MP3 playback          |

| 1.8" TFT SPI Display | Video output          |

| Micro SD Card Module | GIF storage           |

| Speaker              | Audio output          |



\---



\## System Architecture



```

&#x20;                +------------------+

&#x20;                |   5V USB Power   |

&#x20;                +---------+--------+

&#x20;                          |

&#x20;         +----------------+----------------+

&#x20;         |                                 |

&#x20;     ESP32                             Arduino UNO

&#x20;         |                                 |

&#x20;     TFT Display                       MP3-TF-16P

&#x20;         |                                 |

&#x20;     SD Card Module                    Speaker

```



The ESP32 is dedicated to animated GIF playback while the Arduino Uno handles MP3 playback. Separating the workloads allows smooth multimedia playback on low-cost hardware.



\---



\## Repository Structure



```

RFV\_01\_AVD

│

├── Assets

├── BOM

├── Firmware

├── Images

├── Media

├── Schematics

├── LICENSE

└── README.md

```



\---



\## Repository Contents



\* Firmware for ESP32 and Arduino UNO

\* Wiring schematic

\* Bill of Materials (BOM)

\* Prototype photographs

\* Demonstration video



\---



\## Demonstration



A demonstration video of RFV-01-AVD operating is included in the \*\*Media\*\* folder.



\---



\## License



This project is released under the MIT License.



\---



\## About RayneFist Vectors



RFV-01-AVD is the first public hardware Proof of Concept developed by \*\*RayneFist Vectors\*\*.



This project marks the beginning of an open-source hardware initiative focused on embedded systems, multimedia devices, robotics, artificial intelligence, and experimental engineering.



Future Proof of Concept devices will continue to be released under the \*\*RFV (RayneFist Vectors)\*\* project series.



\*\*Engineering imagination, made reality.\*\*



