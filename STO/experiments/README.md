# STO experiments

## How to work through a session

Start with the [course lecture overview](../slides/iot-foundations-lecture.pdf)
for the course context, then the [workshop roadmap](../slides/iot-foundations-workshop.pdf)
for the reading and working route. Each session README separates its ordered
reading and submission guidance from the projects and practical resources you
open during an exercise.

1. **Before the session**, open its README. Check equipment and have the supplied projects ready in your local clone.
2. **At the start**, read the exercise deck's equipment inventory and documentation rules. Open the general rules below and the session's submission README.
3. **For each exercise**, start at its native section page, then read the briefing for the goal, working time and activity sequence. Follow the task slides and use the matching companion section for detailed wiring, running and troubleshooting.
4. **Run and investigate**, opening the linked project locally. Predict, build/upload, test and save evidence as you work.
5. **Check completion** with Show / Submit. Demonstrate the behaviour and use the linked session checklist to check your files.
6. **Submit the session**, reviewing the general rules and session layout. Finish the records, push evidence and submit one commit link.

Start with [Session 1 resources](session-01/README.md) and its
[submission guide](session-01/submission/README.md). The lecture's timed handoff
tells you when to begin. Each exercise has an independent supplied starter.

## Submission rules

Use the provided course firmware. Build and upload it in PlatformIO or Arduino IDE.
Submit records and evidence in your own fork. Record both partners' names and
rotate wiring, programming and explanation roles.

Each session has a submission README with its required results directory and
exercise evidence. [Session 1 submission requirements](session-01/submission/README.md).
For a missing run, record the reason and mark its test Pending.

### One short record per exercise

Keep each record about one page and include the following fields.

- Exercise ID, date, both names and the roles each student performed.
- Link to the provided project and its course firmware commit or release.
  Record any settings changed locally; the provided firmware is accessed in the course repository.
- IDE/tool version, board, board-core/platform version, library versions and
  serial speed. Retain platformio.ini for PlatformIO. For Arduino IDE record
  the selected board and build settings explicitly.
- Build/upload outcome and live-check status, including the selected board and port.
- A prediction written before running, plus the exact code setting changed.
- A test table with Input/action, Expected, Observed, Evidence file and Result.
  Include two or three rows covering the required behaviour and a relevant edge
  case or deliberate variation. Use Pass, Fail or Pending.
- A short interpretation with units and one fault or limitation, including how
  it was investigated. Link evidence files and distinguish measurements from calculations.

For timing tests identify the setting, timestamp source and observed interval.
For measurement experiments record component values, sampling settings and units.
Retain raw data and labelled plots when specified by the session guide.

Screenshots can support an IDE fault, display or dashboard observation.
When a live check is impractical, attach a successful-upload screenshot and mark
the live check pending instructor review. Retain raw files for measurement work.

### Live check and submission

Have the instructor check the wiring and a short demonstration. Be ready to
show the selected board and port, build/upload the provided firmware, locate the changed setting, predict a small
requested change and demonstrate its result. Both partners must explain the
work. Exchange roles between exercises.

Commit your result files and records and push to your fork. The provided firmware
is already available in the course repository and requires no resubmission. Submit
one GitHub commit link per session through the course submission channel. That
link identifies the evidence. Each record identifies the course firmware commit
or release and local settings used for its runs. Record the steps needed
to reproduce each run. Write the record during practice and interpretation.

Feedback is Complete when source, results and explanation agree, Needs correction
when evidence requires repair, or Pending when a required run or evidence is
missing. Formal grading weights are specified separately.

## Experiment cards

Each planned card specifies an independent starting point.
Session timings are authoritative in [the STO schedule](../../planning/special-topics.md).
E01–E04 now have complete projects and PDFs; later experiments remain planned.
See [session 1](session-01/README.md) for the GitHub download route and actual files.

The [first-session guide](../../authoring/session-01/instructor-guide.md) and detailed E01-E04
entry pages expand these cards for Tuesday, 1 December 2026. The cards retain
course-wide summaries; the workshop/companion source owns the first-session practical steps.

For each card, students record the circuit or message path, their purposeful
change, measured/observed evidence, and an explanation. Rotate practical roles.
Use the selected board's actual pinout, electrical limits, and available peripherals.

The ESP32 is the central instrument and controller. Every electronics concept
connects to an MCU code task. Students make a purposeful change in every experiment,
then compare physical or measured behaviour with their prediction. Each independent
starter must expose a small relevant parameter or application behaviour to change.

## E01 - Flash, change, observe

- Start: selected board, LED and compiled serial example with upload instructions.
- Do: identify power, ground, chosen GPIO, and USB/serial connection; flash the
  example; change one timing value and one serial message.
- Observe: correlate code changes, visible output, and timestamps.
- Investigate: incorrect serial settings or selected port; restore the connection.
- Keep: board identification, changed value, and evidence that the intended firmware runs.

## E02 - Calculate and measure simple circuits

- Start: low-voltage supply, LED, resistors, breadboard, and multimeter.
- Recap: U = RI; current balance at a junction; voltage balance around a loop;
  divider output Uout = Uin * R2 / (R1 + R2).
- Do: choose an LED resistor from supplied LED data and target current; drive the
  LED from ESP32 code. Read a divider with the ADC, modify the report interval,
  and compare MCU observations with meter measurements and calculated values.
- Investigate: a documented resistor-value mismatch; compare predicted and measured values.
- Keep: circuit sketch, calculations with units, code change, measured/printed
  values, and compatibility decision.

## E03 - Observe a capacitor charging and discharging

- Start: prepared RC circuit and high-impedance voltage acquisition example.
  Choose R and C for a time constant visible over seconds; verify the circuit first.
- Recap: tau = RC; charging Uc(t) = Us * (1 - exp(-t/tau)); discharging
  Uc(t) = U0 * exp(-t/tau). About 63% of the charging step occurs after one tau.
- Do: charge and discharge through the specified resistance; use ESP32 code to
  record timestamped voltage samples; change the sampling interval and compare;
  change R or C, predict the physical effect, and repeat.
- Investigate: explain the consequence of sampling too slowly using a supplied trace.
- Keep: two labelled curves and a physical explanation of response time and filtering.
  No calculus, direct short-circuit discharge, or battery-charge circuit design is required.

## E04 - Inputs and responsive timed behaviour

- Start: button and LED example with serial timing observations and two timing variants.
- Do: inspect pull-up behaviour and button bounce; compare polling with a supplied
  interrupt example; replace a blocking LED delay with the supplied timed approach.
- Observe: button response while a separate periodic task continues.
- Compare: raw contact events, a prepared RC/Schmitt input, and nonblocking
  software acceptance. Relate capacitor voltage and hysteresis to GPIO event counts.
- Investigate: measure how blocking work changes response time; explain why the
  timing design must accommodate multiple activities.
- Keep: input/output trace and an explanation of bounce handling and responsiveness.

## E05 - From ADC counts to a useful quantity

- Start: potentiometer and selected analog sensor; tested ADC pin and acquisition example.
- Do: compare raw counts and converted voltage with a meter at several input
  levels; convert sensor voltage into its physical quantity using supplied calibration.
- Vary: compare individual samples with a small average while changing the input.
- Investigate: a prepared out-of-range or disconnected-input example; mark invalid
  readings instead of presenting them as valid physical measurements.
- Keep: reference comparison, units, calibration assumptions, and a noise/response observation.

## E06 - Find and read an I2C sensor

- Start: supported sensor, wiring diagram, bus scanner, and small register/read example.
- Do: inspect voltage levels and pull-ups; scan the bus, find the address, and read
  a measurement; change the supplied sampling configuration.
- Investigate: wrong address or a disconnected signal wire; use scan/read evidence
  to distinguish a bus problem from an unexpected but valid sensor value.
- Keep: wiring, discovered address, converted observation, and fault diagnosis.

## E07 - Compare SPI and UART

- Start: two ready-to-run fixtures: an SPI peripheral and a UART data source.
  A GNSS module is suitable if it provides data indoors; a prepared UART sender is sufficient.
- Do SPI: identify clock, data directions, and chip select; read an identifier or
  exchange a known message with a supplied driver; change the requested register
  or application payload in code and inspect the result and chip-select behaviour.
- Do UART: receive a known record, identify baud/framing, and intentionally select
  an incorrect baud rate before restoring it. Use a supplied parser.
- Keep: successful exchanges, pin comparison, and a short explanation of when to
  choose clocked SPI, addressed I2C, or asynchronous UART. No new drivers are written.

## E08 - Trace a local network exchange

- Start: laboratory router and two prepared ESP32/host UDP/TCP examples with capture support.
- Do: modify the ESP32 payload or send interval; record device address, subnet, gateway, DNS, destination, and port; exchange
  a datagram and a length-delimited message over a TCP stream; inspect the capture.
- Investigate: wrong destination port or unresolved host name; locate the failed boundary.
- Keep: labelled path and an explanation that TCP does not preserve application
  message boundaries. Students need not build a framing implementation in this unit.

## E09 - Modify a small HTTP service

- Start: built SNode.C service with one route, JSON handling, request logging,
  command-line client instructions, and an ESP32 HTTP client example.
- Do: inspect a request/response; change one route's application behaviour; submit
  a physical reading; observe status and response body.
- Investigate: request an unknown route or submit malformed data; explain the response.
- Discuss: a prepared blocking-handler trace shows how other requests are delayed.
- Keep: inspected exchange and explanation of the service's event-driven responsibility.

## E10 - A live reading and the history behind it

A room reading stays green after the sensor goes quiet. How can the browser tell when it last heard **from the device**?

- **Prepared starting point (planned).** An ESP32 ADC/HTTP project, a local SNode.C service with storage and a prewired browser page. Start them with an empty live stream and a few explicitly labelled historical fixture rows. Each record carries device ID, sequence, value, unit, UTC sample time and receipt time. The lab clock baseline and freshness limit are supplied. Read, persist and fan out each accepted observation once. Later MQTT ingestion uses this same path.
- **Trace one sample.** Predict what periodic HTTP polling would do while the sensor is quiet. Turn the potentiometer; inspect the ESP32 POST and the service-assigned observation ID. The browser opens `new EventSource("/events")`. In a `text/event-stream` response, find `id: 42`, `event: measurement` and a `data:` line containing the JSON record, followed by a blank line. Follow the named event into `addEventListener("measurement", ...)` and match its ID, units and displayed value.
- **Change and interrupt.** Change the firmware report period from 2 to 5 s and compare timestamps over three arrivals. Interrupt the browser stream, pause reports and restore only the browser connection. Watch connection status recover while the sample ages beyond the supplied 12 s limit. Resume reporting, turn the knob and identify the observation that clears the stale flag.
- **Keep.** Query `GET /history?device=bench-1&limit=5` over ordinary HTTP. Match the ID across history and the live event. Save one stale screenshot with its sample time and a short explanation of why opening a stream cannot make the sensor reading fresh.

## E11 - Publish to independent subscribers

- Start: prepared broker, clients, credentials, and ESP32 publishing example.
- Do: observe a physical reading using two independent subscribers; change the
  publication topic in ESP32 code, then adapt the topic filter and try
  single-level/multi-level wildcards.
- Investigate: a filter that matches no publication; use broker/client observations
  to distinguish a topic mismatch from missing connectivity.
- Keep: topic/payload example, units and identity, and explanation of broker routing.

## E12 - Delivery, retained data, and actual state

- Start: commandable LED node with separate request and reported-state topics,
  retained observation, Last Will, and controlled disconnect/fault instructions.
- Do: observe a retained message on subscribing; command the LED and verify its
  reported physical state; change the node's reported-state timing in code;
  interrupt the connection and inspect availability behaviour.
- Compare: selected QoS behaviour using controlled faults or prepared traces.
  Explain that transport delivery does not establish physical execution.
- Investigate: a request issued while the device is unavailable; inspect what the
  application can actually conclude. Avoid replaying stale actuation requests.
- Keep: annotated event sequence, including data age and observed state.

## E13 - Verify transport, identity, and permissions

- Start: broker TLS endpoint, trusted test CA, distinct client credentials, and
  narrowly assigned topic permissions. Secrets are distributed outside notebooks/Git.
- Do: connect with verification enabled and perform an allowed publication.
- MCU task: configure the trusted identity and endpoint in the ESP32 example,
  change the selected trust configuration for the controlled rejection test,
  and restore the verified configuration. Keep secrets outside committed code.
- Investigate: untrusted CA, wrong credentials, and a denied topic operation.
  Inspect the relevant client/server evidence for each rejection.
- Keep: sanitized outcomes and explanation of encryption, authentication, and authorization.
  Never resolve a certificate fault by disabling verification.

## E14 - Exchange a small LoRa payload

- Start: two configured radio fixtures and supported regional settings.
- Do: send a known compact payload; inspect received signal information; compare
  two permitted settings with matched sender/receiver configuration.
- Discuss: payload size, airtime, reporting frequency, range, and energy tradeoffs.
- Investigate: a deliberate configuration mismatch, then restore communication.
- Keep: observations and a justified reporting choice. A short indoor trial does
  not establish maximum range or field reliability.

## E15 - Trace a LoRaWAN uplink

- Start: operating gateway/TTN setup, device configuration, provisioned identity,
  compatible firmware, and payload decoder.
- Do: use a prejoined device; inspect its saved join trace, then send a measurement; find gateway/network/application
  observations and the decoded payload. Change the MCU reporting interval or a
  documented payload field in code and follow the change through the network.
- Investigate: a prepared join-failure trace or a controlled instructor-led fault.
- Keep: labelled architecture, join trace identified by origin, and physical-to-payload mapping.
  A supplied capture can support analysis but must be identified as a capture.

## E16 - Integrate TTN application data

- Start: independently provisioned node/application feed, MQTT access, compact
  payload specification, decoder example, and scheduled downlink controls.
- Do: receive an uplink through application MQTT, decode its fields and units,
  follow a changed node payload field (the starter supplies one if used alone) through the prepared decoder, then inspect a downlink
  received after a Class A uplink.
- Investigate: missing observations and a delayed downlink; distinguish reception
  opportunities from application processing delay.
- Keep: complete message path and timing sketch. Explain why time-sensitive load
  protection belongs locally, independent of a scheduled remote downlink.

## E17 - Drive a load and enforce a local rule

- Start: verified low-voltage load, suitable MOSFET/transistor driver and protection,
  separate load power where required, and a standalone sensor/control example.
- Do: compare off/on/PWM operation; change the input across thresholds; add or
  adjust hysteresis through the supplied implementation.
- Investigate: disconnect networking; observe the defined local behaviour.
- Keep: observed physical outcomes, circuit responsibility, and an explanation
  of why a GPIO does not directly supply an arbitrary actuator.

## E18 - Measure power and compare duty cycles

- Start: board-level current/power measurement capable of resolving the relevant
  modes, prepared wake/sample/transmit/sleep example, and fixed observation intervals.
- Do: measure active, idle, and sleep operation; compare two reporting intervals.
  Include wake/reconnect overhead and attached peripherals in the measurement boundary.
- Calculate: P = U * I; E = P * t for a constant segment; sum segment energies;
  Iavg = sum(Ik * tk) / sum(tk) under the stated voltage assumptions.
- Discuss: RC storage versus battery storage; regulated supply, charging controller,
  protection, capacity assumptions, and usable rather than nominal stored energy.
- Keep: baseline, revised run, complete cycle timing, measured energy, and limitations.
  If the meter cannot resolve sleep current, report the measurement limit.

## E19 - Nearby BLE interaction (optional)

Use a standalone board and a prepared GATT client. Find the advertised device, read its characteristic, change the value or advertised name in ESP32 code and reconnect. Record what was discoverable before connecting and what required a connection. This card has no scheduled contact time.

## E20 - Ask for a reading and check the answer (planned, unit 5.3)

The operator asks whether the last two readings support “the room is warming.” The LLM helps phrase the answer. Its host owns the MCP client, which discovers and calls tools on the self-written SNode.C MCP server. That server queries the existing backend. The ESP32 supplies the physical measurements.

1. Start the supplied independent stack with a known device, seeded history, complete server registration/transport and an already configured host. Change the firmware report period. Warm the prepared temperature probe gently in your hand and check that the ESP32 reports degrees Celsius. Describe the probe reading separately from any claim about the whole room. Check the ordinary HTTP history before opening the host.
2. Complete the two handlers and their schemas from the local starter. `current_measurement(device)` returns device, observation ID, value, unit and sample time, or a missing-data result. `recent_history(device, limit)` accepts an integer from 1 to 10 and returns ordered records with the same fields. Query existing state on each call. Test one unknown device and an out-of-range limit.
3. Ask the operator’s question. Inspect the tool names, arguments, returned records and the assistant’s answer. Quote the two IDs and calculate the change using their timestamps. If a tool returns insufficient evidence, explain what additional reading would settle the question. Save a sanitized call transcript.

## E21 - Did the requested action happen? (planned, unit 6.3)

A service operator asks for a brief indicator pulse while checking the station. Start from an independent copy of the working stack with read tools, MQTT bridge, a prepared ESP32 LED node and a fresh command ID. E20 student code is unnecessary.

1. Add `pulse_indicator(device, duration_ms)` to the SNode.C MCP server. Declare integer bounds of 100–500 ms and reject unknown devices. Submit accepted arguments through the existing application command interface. Return the request ID and acceptance status. An acceptance has no observed duration yet.
2. Follow that ID from the host’s MCP call through the backend and MQTT to the ESP32. Observe the LED and compare the node’s timestamped on/off reports with a local observation. Change the firmware’s local maximum from 500 to 250 ms. Repeat a 400 ms request and explain the device’s enforced limit. Time the pulse locally on the node.
3. Try 900 ms, disconnect the node, then repeat with only a stale last report. Record validation rejection, availability and evidence age separately. Keep transport delivery, node report and physical observation in separate columns. Do not replay an expired pulse on reconnect.
4. Choose a water, energy or other stakeholder task for PCO. Name one read tool, a permissible action, its local limit and the evidence the operator would need. Record one assumption to test next semester.
