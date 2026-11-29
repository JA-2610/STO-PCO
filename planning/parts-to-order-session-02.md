# Session 2 parts to order and stock check

Inventory authority is the owner-supplied 07-IoT-Individual-Parts-Inventory.pdf and matching HTML, prepared 20 October 2026. Counts are order-derived. The owner also supplied a screenshot confirming BOJACK passive/logic assortments. Treat matching order dates as cross-references pending a box check. Pair count P is unconfirmed. Calculate purchase quantity as max(0, required minus physically available).

| Required item | Need | Inventory evidence | Ordering action |
| --- | --- | --- | --- |
| AZ-Delivery USB-C ESP32 Dev Kit C, selected SKU | 2P boards (student + prepared UART sender) | 146, 15 boards | Count selected boards first. Other ESP32 variants remain separate. Order any shortfall. |
| GY-302/BH1750 | P | 031, 10 modules | Order shortfall after checking PCB, address and pull-ups. |
| RC522 SPI module | P | 081, 6; 082, 10 | Prefer one verified module variant per group; order shortfall. |
| Bare 5516 LDR | P | 044, 5 | Order matching 5516 devices for any shortfall. Preserve analog sensor circuit. |
| 10 kΩ potentiometer | P | 179 assortment | Exact value counts unconfirmed; order shortfall. |
| 10 kΩ 1% resistor | P | 173/174 assortments | Count nominal value; order shortfall. |
| 4.7 kΩ pull-up resistors | 2P provision | Resistor assortments | Fit only where effective module pull-ups are absent or inadequate. |
| 100 nF ceramic capacitor | P | 177/178 assortments | Fit on LDR supply rail at the circuit; count and order shortfall. |
| 3.3 V compatible USB logic analyzer, at least 4 channels, at least 2 MS/s, matching supported decoder software | P or enough preconfigured shared stations for simultaneous 14-minute SPI work | Tools excluded from inventory; availability unconfirmed | Confirm existing analyzers. Order uncovered stations; retain signal observation in E07. |
| Breadboards, USB data cables, meter + probes, jumpers, headers, computer USB ports or powered hubs | Per-pair list in exercise deck | Ordinary tools/cables excluded from inventory | Confirm stock and order shortages. Two ESP32 USB data cables per pair. |

No TMP36 or BME280 is required by this design. All selected sensors appear in the supplied inventory. The UART fixture uses an additional inventoried ESP32 with the supplied sender project. 74LS/74HC assortment contents need chip-level identification before any 3.3 V use; this session requires no logic IC. No purchases have been placed.

## Added circuit comparisons

The three-unit timetable now includes illustrated review comparisons. Provision one instructor set for the shared demonstrations; provision P sets if every pair will repeat them independently after the scheduled core tasks.

| Additional requirement | Shared review minimum | Inventory evidence and ordering action |
| --- | --- | --- |
| 47 kΩ resistor, 1%, 1/4 W | 1 | Resistor assortments 173/174. Count this value and order the shortfall. |
| Extra 4.7 kΩ resistor for the parallel-pull-up comparison | 1 beyond the core 2P provision | Resistor assortments. Count spares and order the shortfall. |
| 10 µF electrolytic capacitor, rated at least 6.3 V | 1 | BOJACK assortment 176 and supplemental owner screenshot. Verify markings, polarity and actual count; order the shortfall. |
| Second RC522 module for the shared SPI fixture | 1 beyond the P core modules | Use 081/082 after checking actual revision and supply demand. Required total P+1 for core tasks and instructor comparison. |
| Two-channel oscilloscope with suitable passive probes | 1 shared station | Tools are outside the inventory. Verify availability, 3.3 V input suitability and bandwidth for the I2C rising-edge demonstration; order a suitable station if absent. |
| Probe clips, additional jumpers and breadboard space | 1 prepared comparison set | Confirm physical stock. Keep meter, scope and logic-analyzer ground on the actual MCU return. |

The open-drain switch and bus capacitor in the explanatory equivalent circuits represent internal device/wiring behaviour. They require no extra transistor or discrete bus capacitor. The full-duplex UART drawing uses existing board pins and one additional jumper. The TX-to-TX fault drawing is inspected with power disconnected. Neither circuit replaces a core interface experiment.
