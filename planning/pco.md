# Pervasive Computing: nine-session project plan

Budget: 36 units of 45 minutes, 1,620 minutes or 27 contact hours. Every session
contains four units. Breaks are additional; dates remain to be assigned.

The completed water-hyacinth project establishes the achievable scope benchmark.
STO supplies prerequisite experience so that PCO can concentrate on a complete
system. The [example project brief](project-brief.md) illustrates requirements R1-R9
and acceptance scenarios. Adapt these when the actual PCO project is chosen;
the project can change later without changing STO's shared technical foundations.
This schedule owns the allocation of the project work.

## Working rhythm

Use the first 10 minutes of each session's first unit for an integration review;
use its remaining 35 minutes for the specified activity. Units 2-3 provide 45
minutes of practical work each. In unit 4, use about 30 minutes for integration
and 15 minutes for demonstration, decisions, and recording the next steps.
Session 9 adapts this rhythm to the final demonstration and handover.

The unit activities are the main common focus. Teams work in parallel on devices,
infrastructure/services, and user interaction as their actual dependencies permit.
For example, frontend work can use agreed example records before all sensors run.
Do not postpone security, energy investigation, or integration until their review
session. Reviews consolidate ongoing work and expose unresolved issues.

Assign team size and responsibilities after enrollment is known. Each project team
owns one coherent system; do not turn responsibility areas into disconnected products.
Students may reuse understood STO examples and prepared infrastructure. The project
implementation and its behaviour remain their responsibility.

## Session 1 - Problem, requirements, and initial integration

Input: STO notebooks, candidate stakeholder brief, equipment inventory, prepared
development environment. Scope benchmark: the completed water-hyacinth project.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 1.1 | 45 | Introduce the stakeholder and operating situation; identify the useful decision and physical interaction. Review STO design proposals. | User, principal task, and open problem assumptions are recorded. |
| 1.2 | 45 | Translate R1-R9 into project-specific acceptance criteria. Agree data age, useful response time, measurement tolerance, and energy/autonomy boundary. | Measurable criteria with rationales and measurement methods. |
| 1.3 | 45 | Inspect equipment; draw power and communication paths; agree data meaning and responsibility boundaries. Allocate investigation and implementation tasks. | Shared system diagram, interface examples, power assumptions, owners, and missing equipment. |
| 1.4 | 45 | Connect one physical observation through the prepared infrastructure to an initial browser view. Review it and plan unresolved integrations. | A real physical-to-user path and explicit next steps. |

Review: demonstrate the initial path and explain why the proposed complete system
answers the stakeholder's question. Record unresolved decisions, not invented certainty.

## Session 2 - Physical nodes and measurement quality

Input: selected sensor/actuator set, initial interface agreements, electrical data.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 2.1 | 45 | Build the selected sensor and load circuits; check supply, signal levels, protection, and initial power demand. | Wiring and measured electrical conditions match component requirements. |
| 2.2 | 45 | Implement acquisition and conversion; compare against references; identify invalid/unavailable readings and calibration needs. | Known physical changes produce interpretable values with stated limitations. |
| 2.3 | 45 | Implement sampling and local actuator behaviour. Define operating limits and timed work that remains responsive. | Repeatable local operation with recorded measurements and actions. |
| 2.4 | 45 | Integrate observations into the common system; compare records and physical references; inspect one sensor fault. | R2 evidence and an initial R5 demonstration. |

Review: explain what each sensor measures and where conversion is authoritative.
Energy measurement starts now and continues throughout implementation.

## Session 3 - Distributed connectivity and message contracts

Input: working nodes, operational gateway/network services, agreed example records.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 3.1 | 45 | Establish the selected Wi-Fi and LoRaWAN paths; verify gateway/network/application responsibilities and device provisioning. | Real traffic from the intended stations through the intended paths. |
| 3.2 | 45 | Integrate TTN application data and MQTT. Implement identity, topics, payload decoding, and command/reporting contracts. | A record can be traced from a physical source into application messaging. |
| 3.3 | 45 | Implement reporting intervals and reconnect behaviour; decide treatment of missing/repeated observations and retained state. | Defined outcomes under the agreed communication conditions. |
| 3.4 | 45 | Run multiple stations together; interrupt and restore one connection; inspect local behaviour and user-visible availability. | R3 evidence and an initial R8 scenario. |

Review: trace one observation and one potential command path. Explain why receiving
a message does or does not establish the completion of an action.

## Session 4 - Application services and historical data

Input: live/example records, selected database, minimal service from earlier work.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 4.1 | 45 | Develop the needed SNode.C service behaviour and configuration using the existing architecture. | Requests and incoming observations are handled without blocking unrelated work. |
| 4.2 | 45 | Implement one coherent persistence model for observations and relevant events, preserving identity, units, timing, and quality. | Stored records preserve the agreed meaning and can be inspected. |
| 4.3 | 45 | Implement the historical/current queries and expose the same measurements through a project-specific SNode.C MCP read tool. | A controlled physical change is retrievable through the application boundary. |
| 4.4 | 45 | Integrate real nodes; test invalid observations, visible gaps, repeat handling, and service restart according to the contract. | R4 evidence and refined R8 behaviour. |

Review: demonstrate a live observation, a historical change, and unavailable data.
Do not present service reception time as a precise sampling time without evidence.

## Session 5 - Interactive application and stakeholder tasks

Input: user questions, available history/API, example fault states.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 5.1 | 45 | Turn the principal stakeholder task into interface scenarios and sketches; prioritize the information needed for a decision. | Task descriptions and a justified presentation design. |
| 5.2 | 45 | Implement current values, historical views, comparisons, units, and physical context. Use live SSE and HTTP history from the shared store. Include changing, populated and stale states. | The user can interpret a real change using the application. |
| 5.3 | 45 | Implement relevant configuration and operation controls, availability indications, and request/outcome feedback. | Users can tell a requested action from the observed device result. |
| 5.4 | 45 | Ask another group to perform realistic tasks; observe difficulties and revise the application. | R1/R4 usability evidence and recorded improvements. |

Review: ask a fresh user to identify what changed, whether the data is current,
and whether a requested action took effect. A rendered chart alone is insufficient.

## Session 6 - Complete domain behaviour and controlled access

Input: integrated device/application paths and preliminary access configuration.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 6.1 | 45 | Complete the project's meaningful coordination policy, such as matching flexible consumption to energy availability or adapting sampling. | The policy follows the agreed stakeholder and operating requirements. |
| 6.2 | 45 | Trace a bounded MCP request through the existing command interface to physical action and feedback; verify the interaction with device-owned local limits. | Observed outcomes, rejected/impossible requests, and network-loss behaviour are clear. |
| 6.3 | 45 | Complete verified TLS, identities, credentials, and permissions on the required boundaries; test unauthorized operations. | R7 evidence without credentials in source or documentation. |
| 6.4 | 45 | Run the complete principal scenario across devices, infrastructure, backend, persistence, and user interface. | A complete core version demonstrates R1-R5 and R7 together. |

Review: demonstrate a user task with physical consequences and explain the access
boundaries. A complete core version should exist here, leaving three sessions for
evaluation, refinement, and handover. Independent work need not wait for this review.

## Session 7 - Energy and complete-system evaluation

Input: complete core version, electrical measurements, agreed comparison criteria.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 7.1 | 45 | Fix comparison conditions, baseline policy, measurement boundary, and useful service metric. Identify the complete relevant path and external waiting. | Recorded baseline procedure and a defensible measurement method. |
| 7.2 | 45 | Measure energy, timing, communication, or quality as required. Include wake/reconnect overhead and every component inside the autonomy boundary. | Baseline observations with conditions, units, and instrument limits. |
| 7.3 | 45 | Improve sampling, transmission, sleep, processing, or actuator policy using the evidence. | A justified change with its expected effect and possible service tradeoff. |
| 7.4 | 45 | Repeat under comparable conditions; evaluate energy and useful service together; explain remaining uncertainty. | R6 comparison; supported conclusions distinguished from estimates. |

Review: demonstrate what improved and what was sacrificed or remained unchanged.
If the whole installation is autonomous, include router/gateway, conversion losses,
storage, and generation conditions. A faster component is not proof of a faster system.

## Session 8 - Realistic operation, recovery, and refinement

Input: comparison results, acceptance scenarios, defect list, developing handover.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 8.1 | 45 | Run agreed faults: station loss, sensor unavailability, service interruption, and reduced power. | Observed behaviour compared with the specified contract. |
| 8.2 | 45 | Correct recovery issues and verify restart, persistence, configuration, freshness, and local actuator behaviour. | R8 scenarios pass with clear user-visible outcomes. |
| 8.3 | 45 | Refine the physical construction and interface for the agreed environment; address usability observations and maintenance access. | Workable installation, legible interaction, and updated operating instructions. |
| 8.4 | 45 | Rehearse the complete acceptance demonstration; review R1-R9 and allocate remaining defects. | Acceptance evidence matrix with explicit open items. |

Review: make unresolved limitations prominent. Do not replace missing hardware or
failed live operation with a replay without clearly identifying the change in evidence.

## Session 9 - Demonstration, evidence, and handover

Input: final revision, acceptance matrix, installation/operation instructions.
Allocate presentations within the session once team count is known; do not assume
every team has the entire session for its own demonstration.

| Unit | Minutes | Work | Evidence |
| --- | --- | --- | --- |
| 9.1 | 45 | Verify the final revision, finish setup, and check remaining acceptance items. | Final evidence refers to the demonstrated hardware/software configuration. |
| 9.2 | 45 | Demonstrate the meaningful user scenario, physical changes, actions, and a selected interruption. | Stakeholder-facing system demonstration with observable results. |
| 9.3 | 45 | Present architecture, requirements achieved, measurements, decisions, and limitations; discuss individual contributions. | Claims are supported by evidence and individual understanding. |
| 9.4 | 45 | Hand the system to another group, run the operating task, and record maintenance and continuation guidance. | R9 evidence and complete handover package. |

Review: evaluate the full outcome using [assessment criteria](assessment.md).
Commitments about deployment, installation, hosting, and long-term maintenance must
be agreed separately; a classroom handover does not establish field deployment.
