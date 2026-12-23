# FerroviaX IoT

ESP32 firmware for [FerroviaX](https://github.com/matheusbohrer/FerroviaX-Project), a railway management project built by a student team at SESI/SENAI in Brazil. Four boards, three stations and one train, send and receive messages over Wi-Fi through an MQTT broker (HiveMQ).

**C++ · ESP32 · Arduino · MQTT · TLS**

[Matheus Bohrer](https://github.com/matheusbohrer) programmed two of the four boards: [Station 1](S1/S1.ino) and [the train](trem/trem.ino).

```mermaid
flowchart LR
    S1[Station 1] <--> B((HiveMQ broker))
    S2[Station 2] <--> B
    S3[Station 3] <--> B
    T[Train] <--> B
```

## The boards

| Board | Hardware in the code | What it does | Written by |
| --- | --- | --- | --- |
| [`S1`](S1/S1.ino) | DHT11, ultrasonic sensor, light sensor, RGB LED | Publishes messages typed in the serial monitor and blinks an LED for one second when a message arrives, without blocking the main loop | Matheus Bohrer |
| [`S2`](S2/S2.ino) | Two ultrasonic sensors, RGB LED | Publishes both distances every 2 seconds and toggles an LED on command | Cauã Chupel |
| [`S3`](S3/S3.ino) | Presence sensor, two servos, RGB LED | Moves servos and sets a status color from MQTT messages | Felipe Reis |
| [`trem`](trem/trem.ino) | Built-in LED | Publishes status messages typed in the serial monitor and lights an LED for one second when a message arrives | Matheus Bohrer |

Topics follow one pattern: `FerroviaX/<board>/<signal>`, for example `FerroviaX/S2/presenca2`.

## Run a board

1. Install the ESP32 boards package in the Arduino IDE, plus the libraries `PubSubClient` and `DHT sensor library`.
2. In the board's folder, copy `env.example.h` to `env.h` and fill in your Wi-Fi and broker details. Git ignores `env.h`.
3. Open the `.ino` file, choose your ESP32 board and upload.
4. Open the serial monitor at 115200 baud to watch the connection and the messages.

## Status

This was a school prototype, last worked on in December 2025. What is still open:

- `S1` has working code to read distance and light, but the main loop does not publish those readings yet. Its temperature sensor (DHT11) is not read yet either.
- `S3` is a draft: some pin names are not declared, so it does not compile yet.
- `S2` connects without TLS. The boards that do use TLS skip the certificate check, which is fine for a classroom and not for production.
- The web app does not read these topics yet.

## License

[Apache 2.0](LICENSE)
