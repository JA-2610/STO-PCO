# ESP32 board sources and teaching notes

**[Selected board on Amazon](https://www.amazon.de/dp/B0D8WB3C22)** — Match your kit to ASIN B0D8WB3C22.

**[AZ-Delivery identification sheet](https://m.media-amazon.com/images/I/81edLiTR0XL.pdf)** — The selected model is **ESP32 Dev Kit C V2, soldered, with USB-C**. This supersedes the earlier
suggested Micro-USB V4.

**[Manufacturer’s product page](https://www.az-delivery.uk/products/esp32-nodemcu-module-wlan-wifi-dev-kit-c-development-board-mit-cp2102-und-usb-c-anschluss-esp-32-esp32-wroom-32-kompatibel-mit-arduino)** — The UK domain was reachable on 28 November 2026; the German domain failed DNS
resolution. These are reference sources, not claims of stock availability.

- **[USB-C board photograph](../../STO/sessions/session-01/resources/board-photo-and-pinout/azdelivery-board-photo.jpg)** — The manufacturer's single-board USB-C photo,
  downloaded without retouching.
- **[Board pinout](../../STO/sessions/session-01/resources/board-photo-and-pinout/azdelivery-pinout.png)** — Figure 2.9.1 on PDF page 15 of the linked
  [DevKit V2 manual](https://cdn.shopify.com/s/files/1/1509/1638/files/NEW-BA_DevKitV2_1.pdf?v=1732719514).
  Extracted using pdfimages, with its PDF transparency mask composited on white.
  Labels were not redrawn. The diagram uses an older connector illustration;
  relevant GPIO/header labels were checked against the USB-C photo. Do not present
  this illustration as the physical USB-C board photograph.
- **[Image provenance](board-image-provenance.json)** — Exact asset URLs, transformations, and hashes.

Images remain AZ-Delivery material; no new reuse licence is asserted. Attribute
their source. Show the photograph and full pinout once in the introductory teaching
sequence. Later complete circuits use a board rectangle with only the required,
correctly numbered GPIOs and the applicable supply/ground connections.

The manual contains inconsistent general specifications, including a 5 V logic
entry. Do not copy those into the course. Use
[Espressif's datasheet](https://documentation.espressif.com/esp32_datasheet_en.pdf)
for chip behaviour; distinguish 3.3 V GPIO logic from USB supply. Source/pin checks
do not establish that the physical experiments have been rehearsed.

The manual identifies the USB-to-serial bridge as CP2102 in its chip and driver sections and lists CP2104 elsewhere. Both use the same [Silicon Labs CP210x driver](https://www.silabs.com/software-and-tools/usb-to-uart-bridge-vcp-drivers?tab=downloads). The owner confirmed the on-board GPIO2 LED. Confirm the exact bridge on the classroom unit.
