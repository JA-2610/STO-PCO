# References and provenance

Planning date: 28 November 2026.

## Supplied slide sets

These existing documents informed the course context and project ideas. They are
not copied into this repository and are not required to read its plans. Paths are
local source locations, not portable repository dependencies.

| Source | Local path | Use in this plan |
| --- | --- | --- |
| Pervasive Computing: The Internet of Things and Sensors for Controlling Invasive Species, Volker Christian | `/home/voc/projects/snodec/talks/PCO.pdf` | IoT systems, ESP32, MQTT, LoRaWAN/TTN, sensors, SNode.C, TLS, HTTP, MQTTSuite, and environmental/energy project context |
| International Minor: Global Acting in IT, The Hagenberg Module - Connecting Ideas to the Physical World, Volker Christian | `/home/voc/Documents/Hagenberg/IntMinor/2026/Slides/IntMinor-2026.pdf` | Environmental-monitoring progression, green-energy concepts, shared interfaces, complete-system energy responsibility, and project work |

The course owner states that the water-hyacinth project was completed within nine
PCO sessions of four 45-minute units. This is the planning scope benchmark, not a
new measurement of how that earlier project was implemented.

## Primary technical documentation

- [Espressif ADC documentation](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-reference/peripherals/adc/index.html): analog acquisition and calibration context.
- [Espressif ADC calibration](https://docs.espressif.com/projects/esp-idf/en/latest/esp32/api-reference/peripherals/adc/adc_calibration.html): distinguish conversion/calibration from raw ADC resolution.
- [Espressif sleep modes](https://docs.espressif.com/projects/esp-idf/en/latest/esp32/api-reference/system/sleep_modes.html): sleep/wakeup behaviour; validate against the selected chip and board.
- [MQTT overview](https://mqtt.org/): publish/subscribe context and links to standards.
- [MQTT specifications](https://mqtt.org/mqtt-specification/): check semantics against the version actually used in teaching.
- [The Things Network: LoRaWAN architecture](https://www.thethingsnetwork.org/docs/lorawan/architecture/): distinguish device, gateway, network, and application responsibilities.
- [The Things Network: device classes](https://www.thethingsnetwork.org/docs/lorawan/classes/): Class A reception opportunities and downlink implications.
- [Texas Instruments: Debounce a Switch](https://www.ti.com/lit/ab/scea094/scea094.pdf): RC filtering, switch-dependent selection, and Schmitt-trigger conditioning.
- [Texas Instruments: Understanding Schmitt Triggers](https://www.ti.com/lit/an/scea046b/scea046b.pdf): hysteresis and interpretation of slow/noisy signals.
- [OpenStax: Kirchhoff's Rules](https://openstax.org/books/university-physics-volume-2/pages/10-3-kirchhoffs-rules): voltage rises/drops for an explicitly chosen loop traversal.
- [CircuitikZ: labels, voltages, and currents](https://rmano.github.io/circuitikz/node-Labels-voltages-currents.html): component and reference-arrow conventions; the locally installed package source confirms the global European option.

- Browser event framing and reconnect behaviour. [WHATWG server-sent events](https://html.spec.whatwg.org/multipage/server-sent-events.html)
- Host, client and server responsibilities. [MCP architecture](https://modelcontextprotocol.io/docs/learn/architecture)

These pages informed the planning discussion. Before implementing starter material,
select the exact hardware/software versions and consult their matching documentation.
The plan does not assert compatibility of an unselected ESP32 variant, sensor,
client library, database integration, or firmware/toolchain combination.

## Course-owner constraints

- STO: six sessions, first four units and the remaining five three units each.
- PCO: nine sessions, four units each.
- Unit duration: 45 minutes.
- STO includes independent short ESP32/network experiments, electronic sensor
  interfaces including I2C, and a brief elementary electronics recap.
- PCO combines the independently learned concepts into a complete meaningful system.
- Electronics includes Ohm's law, Kirchhoff's laws, and capacitor charging/discharging
  curves with elementary mathematics and a deliberately short theoretical recap.


## Session 2 sensor references

- [Espressif ESP32 ADC guide](https://docs.espressif.com/projects/esp-idf/en/v4.4/esp32/api-reference/peripherals/adc.html)
  supports the effective ADC range used for the lab policy. The
  [Arduino-ESP32 ADC API](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/adc.html)
  gives the broader input range near full scale.
- [Session 2 instructor references](../authoring/session-02/instructor-guide.md#primary-references)
  list the sensor, bus and GPS source documents alongside the bench checks.
