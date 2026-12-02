# Set up your tools and update your fork

## Home checklist

**Goal.** Arrive with a successful build and the Session 1 kit.

1. Complete [tool installation](#install-and-check-your-tools).
2. Install the [reader library](#install-the-arduino-reader-library) on the Arduino IDE route.
3. Create a fork if you are new to the workshop.
4. Clone your fork if you have no local copy.
5. Check origin from the clone's root terminal.
6. Sync your fork on GitHub.
7. Pull the updated material locally.
8. Open [e05-adc](exercises/e05-adc/README.md).
9. Build it using [VS Code](#build-and-upload-with-platformio-in-vs-code) or [Arduino IDE](#build-and-upload-with-arduino-ide).

   → Expect: A successful build without the board connected.

10. Bring the ESP32 kit from Session 1.
11. Bring a USB-C data cable.

## Install and check your tools

**Goal.** Install software before opening a starter project.

1. Complete one IDE route.
   - a. **Main route.** Install [PlatformIO in VS Code](../session-01/setup.md#install-platformio-in-vs-code).
   - b. **Supported alternative.** Install [Arduino IDE with ESP32 core 2.0.11](../session-01/setup.md#install-arduino-ide-and-esp32-support).
2. Install [Git](https://git-scm.com/downloads).
3. Check Git from a new terminal.

   ~~~sh
   git --version
   ~~~

   → Expect: Git prints its version.

4. Install [Python 3](../session-01/setup.md#install-python-3-for-plotting) for the optional light-step plot.
5. ☀ Set up [PlatformIO CLI](../session-01/setup.md#install-platformio-for-a-system-terminal) if you want to work in a terminal.

## Install the Arduino reader library

**Goal.** Use the same RC522 driver release as the PlatformIO project.

1. Open Arduino IDE's **Library Manager** from the sidebar.
2. Search for **MFRC522**.
3. Select **MFRC522 by GithubCommunity**.
4. Select version **1.4.12**.
5. Click **Install**.

   → Expect: Library Manager shows version 1.4.12 installed.

## Fork and clone your own working copy

**Goal.** Open a local copy whose origin points to your GitHub fork.

1. Open the [course fork instructions](../../introduction/README.md#get-the-material-from-github) if this is your first session.
2. Fork the course repository.
3. Clone your own fork.
4. Open your clone's root folder in a terminal.
5. Check its remote.

   ~~~sh
   git remote -v
   ~~~

   → Expect: Both origin URLs show your own GitHub fork.

   ✗ If not: Open the clone of your fork before continuing.

## Update your fork

**Goal.** Bring the four current starters into your local clone.

1. Open your fork on GitHub.
2. Choose **Sync fork → Update branch**.

   → Expect: GitHub updates the fork or says it is current.

3. Pull in the terminal at the root of your clone.

   ~~~sh
   git pull
   ~~~

   → Expect: Git updates your clone or says it is already up to date.

   ✗ If not: For unstaged starter changes that block the pull:
   - a. Copy the edited starter to a separate local file.
   - b. Restore only the named starter file, substituting its path.

     ~~~sh
     git restore -- <file>
     ~~~

     → Expect: Your graded files and local notebook stay in place.

   - c. Retry the pull.

     ~~~sh
     git pull
     ~~~

     → Expect: Git updates the clone.

4. Check for four projects in [exercises/](exercises/README.md).

## Build and upload with PlatformIO in VS Code

**Goal.** Compile the supplied firmware and see its console output.

1. Choose **File → Open Folder** in VS Code.
2. Select the starter folder containing `platformio.ini`.
3. Open `src/main.cpp`.
4. Click the **Build** check mark in the status bar.

   → Expect: PlatformIO reports `[SUCCESS]`.

5. Plug in your USB data cable after wiring.
6. Check the board's serial port in **PlatformIO → Devices**.

   ✗ If not: Use the [port recovery steps](../session-01/setup.md#fix-a-missing-or-busy-port).

7. Set `upload_port` to that port in `platformio.ini` if auto-detection is ambiguous.
8. Set `monitor_port` to that port if needed.
9. Save `platformio.ini` after any edit.
10. Close any existing serial monitor.
11. Click **Upload** (right arrow).

    → Expect: The upload finishes with `[SUCCESS]`.

12. Click **Monitor** (plug).

    → Expect: Readable output at 115200 baud.

## Build and upload with Arduino IDE

**Goal.** Use the same source and capture the same output through Arduino IDE.

1. Choose **File → Open**.
2. Select the starter's `.ino` inside its same-named folder under `arduino/`.
3. Select **Tools → Board → esp32 → ESP32 Dev Module**.
4. Click the **Verify** check mark.

   → Expect: Arduino Output shows the compiled sketch size.

5. Plug in the USB data cable after wiring.
6. Select the ESP32 port under **Tools → Port**.
7. Click **Upload** (right arrow).

   → Expect: Arduino reports that uploading finished.

8. Open **Tools → Serial Monitor**.
9. Set it to **115200 baud**.

   → Expect: Readable output.

## Use PlatformIO CLI

**Goal.** Use the same starter in a terminal when you choose the optional route.

1. Open the terminal in the folder containing `platformio.ini`.
2. Build the starter.

   ~~~sh
   pio run
   ~~~

   → Expect: `[SUCCESS]`.

3. Plug in the USB data cable.
4. Check for the port.

   ~~~sh
   pio device list
   ~~~

   → Expect: The ESP32 USB serial port appears.

5. Upload the firmware.

   ~~~sh
   pio run -t upload
   ~~~

   → Expect: `[SUCCESS]`.

6. Start the monitor.

   ~~~sh
   pio device monitor
   ~~~

   → Expect: Readable output at the configured speed.

7. Stop the monitor with **Ctrl+C**.

## Save original serial output

**Goal.** Save the unchanged console text with its headings and status lines.

1. Copy the [notebook template](notebook-template.md) to `STO/sessions/session-02/notebook/README.md`.
2. Start a capture in your IDE before the trial.
   - a. **PlatformIO.** Click the **Monitor** plug.
   - b. **Arduino IDE.** Open **Tools → Serial Monitor**.
3. Clear old output with the clear icon on the Arduino route.
4. Press the board’s **RST** button with the capture running for a startup banner or scan.
5. Run the trial.
6. Save the captured output using your IDE route.
   - a. **PlatformIO.** Note the `log2file` path displayed in Monitor.
   - b. **Arduino IDE.** Use the [Serial Monitor copy steps](../session-01/setup.md#copy-arduino-serial-output-to-a-file).
7. Stop PlatformIO Monitor with **Ctrl+C** when the run finishes.
8. Copy the log into the local notebook.
9. Check that the log includes the header and final lines.

   ✗ If not: For truncated Arduino output, use the [Arduino CLI capture route](../session-01/setup.md#capture-with-arduino-cli) after closing the IDE monitor.
