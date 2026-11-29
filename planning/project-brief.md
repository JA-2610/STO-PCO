# Example PCO project: energy-aware water observatory

Status: illustrative candidate. The PCO project is not fixed and can change later.
STO preparation does not require selecting this project.
The schedule supports a complete system of scope comparable to the completed
water-hyacinth project. It is not limited to a disconnected sensor demonstration.

## Purpose and scenario

How can a stakeholder observe changing water conditions reliably, understand the
trustworthiness of those observations, and operate a useful load with limited energy?

A small distributed observatory combines the environmental-monitoring motivation
of the water-hyacinth work with the green-energy project's generation, consumption,
and interaction questions. Students develop a system that measures, communicates,
stores, presents, and acts, and evaluate whether it meets its intended purpose.

Example scenario: change water temperature or level and vary available generation.
The system records the observations, makes the change understandable, and adjusts
a flexible circulation load under an explicit energy policy. A user can inspect
why it acted and whether the requested physical change actually happened.

Choose a real stakeholder and useful decision before freezing the measurement list.
The teaching container is a development and demonstration environment; field use
requires its own agreed operating conditions, construction, and evaluation.

## Proposed system boundary

| Part | Responsibility | Candidate equipment |
| --- | --- | --- |
| Environmental station | Observe water and station conditions; report quality and health | ESP32, water-temperature sensor, water-level sensor, optional chemistry probe |
| Energy and actuator station | Measure energy-related quantities; operate a flexible load with local limits | ESP32, voltage/current measurement, small pump or lamp, suitable driver |
| Connectivity | Connect remote telemetry and local interaction | LoRaWAN radio/gateway/TTN; local Wi-Fi where useful |
| Application services | Interpret observations, persist data, expose application access, coordinate policy | SNode.C, MQTTSuite/MQTT, one selected database |
| User interface | Support stakeholder questions, history, health, configuration, and action feedback | Browser application |
| Power supply | Supply and protect the defined autonomous components | Selected regulated supply; solar/storage equipment if within the agreed boundary |

These are responsibilities, not a requirement for separate physical boxes or
separate software services. Use a coherent implementation without duplicate
authorities for device state, data conversion, or control decisions.

Choose the autonomy boundary explicitly: sensor station, stations plus actuators,
or whole installation. If the gateway or router is externally powered, say so.
If the whole system is autonomous, include every component in its energy budget.
Do not defer energy feasibility until the end of the project.

## Requirements and acceptance evidence

| ID | Requirement | Acceptance evidence |
| --- | --- | --- |
| R1 | Answer an agreed stakeholder question through a complete physical-to-user path | A user performs the agreed task using live measurements and the application |
| R2 | Produce interpretable observations from the selected real sensors | Reference comparison; units, identity, time, and quality are preserved |
| R3 | Operate the selected distributed communication paths | Multiple stations report; a transmission can be traced through the infrastructure |
| R4 | Preserve useful history and show freshness correctly | Query a controlled change; disconnect a source and identify stale/missing data |
| R5 | Implement a meaningful physical action with explicit local limits | Observe the real outcome and behaviour when communication is unavailable |
| R6 | Evaluate an energy-aware policy against a recorded baseline | Comparable runs report energy demand and useful service delivered |
| R7 | Verify identities and restrict access on required network boundaries | Valid access succeeds; untrusted identity and forbidden operations are rejected |
| R8 | Recover from the agreed interruptions without misleading the user | Restart/disconnection scenarios produce the specified state and presentation |
| R9 | Be operable and reproducible by another person | Another group follows the handover and completes the principal scenario |

Numeric thresholds are design outputs of PCO session 1, informed by STO measurements:
sampling interval, maximum acceptable data age, action response time, operating
duration, measurement tolerance, and the energy/service comparison conditions.
Every threshold needs a rationale; avoid arbitrary numbers chosen merely to pass.

## Communication and ownership decisions

- Use LoRaWAN for sparse remote observations where its properties fit the task.
  Do not treat a radio gateway as the entire LoRaWAN network service.
- Use local Wi-Fi where responsive interaction or higher data volume is required.
  Locally enforce time-sensitive actuator limits.
- Use MQTT for application messaging and HTTP for application access; use WebSocket
  only when the chosen interaction benefits from it.
- The device owns its observed physical state and local limits. The application
  owns user requests and any agreed coordination policy. Document how they interact.
- Distinguish sampling time from reception time. If a station cannot timestamp a
  sample reliably, preserve that limitation instead of inventing precise event time.
- Decide where raw readings become physical quantities. Do not independently
  implement the same authoritative conversion in firmware, backend, and frontend.
- Decide what happens to observations during an outage: loss with visible gaps,
  or a justified bounded recording strategy. Buffering is not an automatic requirement.

## Final demonstration scenarios

| Scenario | Evidence to collect |
| --- | --- |
| Change one measured physical quantity | Physical reference, transmitted record, stored history, and user interpretation |
| Reduce generation or available energy | Measured conditions, policy decision, actuator state, and service tradeoff |
| Request a physical action | Request, observed outcome, and clear feedback if it cannot be completed |
| Disconnect a station and restore it | Local behaviour, visible data age, and recovery according to the agreed contract |
| Restart a required application service | Defined persistence and recovery behaviour, including what the user sees |
| Attempt unauthorized access | Rejection evidence and continued authorized operation |
| Hand the system to another group | Completion of a realistic stakeholder task using the supplied instructions |

## Scientific and practical limits

Water measurements can inform environmental observation. They do not, by themselves,
identify an invasive species or establish the cause of an infestation. Chemistry
probes require appropriate calibration and maintenance; availability alone does not
make their readings scientifically useful. Light level is not automatically solar
irradiance, and battery voltage is not automatically an accurate state of charge.

Use suitable low-voltage laboratory equipment. Solar charging/storage uses an
appropriate charge controller and protection. Students do not build battery
charging circuits from the RC recap.

## Alternative theme

A green-energy community, renewable-aware charging installation, or distributed
solar-measurement project can replace the proposed observatory. Preserve comparable
system depth and revise R1-R9 and their examples when the PCO project is selected. Do not require
water sensors merely to retain the wording of this proposal.
