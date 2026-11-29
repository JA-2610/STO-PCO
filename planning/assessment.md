# Assessment and evidence

The STO submission requirements are agreed. Formal grading weights, attendance rules,
resit arrangements, and institutional requirements are not yet specified.

## Special Topics

Use the required [experiment records and directory structure](../STO/introduction/README.md#submission-rules), output evidence and short individual explanations. Assess whether a
student can connect an observation to the circuit, program, protocol, or service
that produced it. Participation in a pair does not by itself establish individual
understanding; rotate roles and ask each student to explain selected outcomes.

For each experiment, record:

| Evidence | Review question |
| --- | --- |
| Circuit or communication path | Can the student identify responsibilities and electrical/protocol boundaries? |
| Purposeful change | Did the student predict what changing a value, setting, or input would do? |
| MCU code experiment | Can the student explain the code change and connect ESP32 behaviour to the circuit or signal? |
| Result with units or message meaning | Is the observation interpretable rather than just a screenshot? |
| Fault or limitation | Can the student locate the failed boundary and avoid unsupported conclusions? |
| Design implication | Can the student explain when this technology would help the PCO project? |

E21 consolidates this evidence in a small requirement-to-technology proposal. It
does not add another full-system assignment or require a polished presentation.

For E10 match a live observation with its stored history and explain stale data after reconnection. For E20 and E21 retain tool arguments and results, then distinguish command acceptance, message delivery and device observation.

## Pervasive Computing

Adapt the illustrative R1-R9 in the [example project brief](project-brief.md) to the
actual PCO project, then assess the complete result against the agreed requirements.
Use session reviews as formative feedback. Keep a single acceptance matrix with
the requirement, test condition, expected outcome, actual evidence, relevant
revision/configuration, and any unresolved limitation.

| Dimension | Meaningful evidence |
| --- | --- |
| Stakeholder purpose | A person completes the agreed useful task using the system |
| Architecture | Clear ownership, justified choices, compatible interfaces, and no competing authoritative state |
| Physical implementation | Real measurements and actions match the circuit and reference observations |
| Integration | Actual devices, services, persistence, and interface operate together |
| Interaction | Users interpret changing/populated states, freshness, failures, and action outcomes correctly |
| Energy/performance | Recorded baseline and comparable complete-path measurement with stated boundaries |
| Reliability and access | Agreed interruptions and unauthorized operations produce the intended outcomes |
| Explanation and contribution | Each student can explain their work and its relationship to the full system |
| Handover | Another group can operate the system from the supplied instructions |

## Required PCO handover

- Stakeholder purpose, requirements, achieved outcomes, and explicit limitations.
- Final system diagram including communication, power, and responsibility boundaries.
- Identifiable firmware/service/frontend revision, hardware variants, and configuration.
- Wiring, calibration, setup, credential-provisioning, and operating instructions.
- Data/topic/interface description and the meaning of timestamps and quality indicators.
- Baseline and revised measurements, test conditions, results, and supported conclusions.
- Acceptance matrix and instructions to reproduce the principal demonstration.
- Maintenance requirements, unresolved defects, and realistic next steps.

Do not place credentials in the handover repository. Describe how an authorized
operator obtains and configures them. A classroom demonstration, installed service,
field deployment, and long-term operation are distinct outcomes and must be reported
accurately.

## Interpreting incomplete evidence

A plausible chart does not prove a correct measurement. An acknowledged message
does not prove physical action. A reduced sensor duty cycle does not prove the
complete installation is autonomous. A passing component test does not establish
that the user can complete the task.

Label observations, estimates, captured examples, and hypotheses separately. Keep
unmet acceptance criteria visible and evaluate them under the eventual formal
assessment rules rather than silently narrowing the requirements.
