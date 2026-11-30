# Set up your tools and capture the first run

Complete the home checklist before Session 1. Use **PlatformIO in VS Code** as
your main toolchain. **Arduino IDE** is the supported alternative.
**★ PlatformIO CLI** is optional. A toolchain compiles your source and writes
the compiled program to the ESP32.

Install your toolchain, Python 3 and Git. Fork and clone the course repository,
check origin, then build e01-blink. Building needs no connected board. The first build can
download several hundred MB. Leave it time to finish before class.
The [project index](exercises/README.md) links both source layouts.

## Install and check your toolchain

### Install PlatformIO in VS Code

1. Download [Visual Studio Code](https://code.visualstudio.com/Download).
   Run the Windows installer, move the macOS app to Applications, or use the
   Linux package for your distribution. Open VS Code and choose **View → Extensions**.
2. Search for **@id:platformio.platformio-ide** and click **Install** for
   **PlatformIO IDE**. Wait for PlatformIO Home and the PlatformIO icon on
   the left. If setup stops, check **View → Output**, then select **PlatformIO**
   in the channel list. On Debian or Ubuntu, check that `python3-venv` is installed.
3. To check that the extension installed the build tools, click the PlatformIO
   terminal icon in the status bar. You can also choose the ant icon on the
   left, then **Quick Access → Miscellaneous → PlatformIO Core CLI**. In that
   terminal, run `pio --version`. You should see the Core version. If the
   command is missing in a normal VS Code terminal, open the PlatformIO terminal.
   [Official editor setup](https://docs.platformio.org/en/stable/integration/ide/vscode.html).

### Install Python 3 for plotting

Install this for both editor routes. It runs the supplied RC plot script.
Use PowerShell on Windows, Terminal on macOS or your terminal app on Linux
for the version checks.

| System | Install | Verify in a new terminal |
| --- | --- | --- |
| Windows | Use a [python.org standalone installer](https://www.python.org/downloads/windows/). Select **Add python.exe to PATH** and keep the Python launcher. | `py --version` |
| macOS | Run the [python.org macOS installer](https://www.python.org/downloads/macos/). | `python3 --version` |
| Linux | Try the command first. If it is missing, install the `python3` package with your package manager. | `python3 --version` |

You should see Python 3 and its version. If the command is missing, reopen the
terminal after installation. You can also use a spreadsheet to plot the CSV.

### Install PlatformIO for a system terminal

Install Python 3 first. If you already installed the VS Code extension,
you have Core and can go straight to the shell setup below.

To install Core without VS Code, save the official
[get-platformio.py installer](https://raw.githubusercontent.com/platformio/platformio-core-installer/master/get-platformio.py).
In a terminal, use `cd` to enter the directory where you saved it and run
`python3 get-platformio.py` on macOS or Linux, or `py get-platformio.py`
on Windows. Wait for the installation to finish. Then follow
[Install Shell Commands](https://docs.platformio.org/en/stable/core/installation/shell-commands.html)
for your OS so your shell can find `pio`.
[PlatformIO's installer instructions](https://docs.platformio.org/en/stable/core/installation/methods/installer-script.html).

Open a new terminal and run `pio --version`. If you see “command not found”
or “not recognized,” check that the Core directory is on your PATH, the
list of directories the shell searches for commands. Reopen the terminal
and retry. You can now run the same commands inside or outside VS Code.

### Install Arduino IDE and ESP32 support

1. Download [Arduino IDE 2](https://www.arduino.cc/en/software/). Run the
   Windows installer, move the macOS app to Applications, or make the Linux
   AppImage executable and open it. If it does not start, use the
   [Arduino installation guide](https://docs.arduino.cc/software/ide-v2/tutorials/getting-started/ide-v2-downloading-and-installing).
   Use **2.3.11 or later** for the full-output copy procedure below.
   [Arduino IDE 2.3.11 release notes](https://github.com/arduino/arduino-ide/releases/tag/2.3.11).
2. To let Arduino find the ESP32 package, open **File → Preferences**
   (Windows/Linux) or **Arduino IDE → Settings** (macOS). Add this address to
   **Additional Boards Manager URLs** and confirm.

   ```text
   https://espressif.github.io/arduino-esp32/package_esp32_index.json
   ```

3. Open **Tools → Board → Boards Manager**. Search for **esp32** by
   **Espressif Systems**, choose **2.0.11** in the version menu, and click
   **Install**. This board core supplies the compiler and ESP32 libraries.
   In **Tools → Board → esp32**, choose **ESP32 Dev Module**. In **Tools**,
   confirm **Flash Size → 4MB (32Mb)** and **Upload Speed → 115200**.
   If the board is missing, check the package URL and the installed version,
   then reopen the IDE. [Espressif setup guide](https://docs.espressif.com/projects/arduino-esp32/en/latest/installing.html).

## Fork and clone your own working copy

1. Sign in to GitHub, open the [course repository](https://github.com/VOC-FH/STO-PCO)
   and choose **Fork**. Select your own account as **Owner** and choose
   **Create fork**. This gives you your own copy on GitHub.
2. On your fork, choose **Code → HTTPS** and copy its URL. Check that it
   includes your username.
3. Install [Git](https://git-scm.com/downloads) and confirm `git --version` in a
   terminal. Use `cd` to enter the parent directory where you want your
   coursework. Type `git clone` followed by a space and your fork URL.
   Enter the cloned folder and run `git remote -v`. Both `origin` entries
   should be your fork. If they show the course owner instead, copy the URL
   from your fork and correct the local remote with `git remote set-url origin`
   followed by your fork URL.
4. Work inside the clone. Open its folder with `platformio.ini` for PlatformIO
   or the matching `.ino` in Arduino IDE. Save edits in that working copy.

### Set your commit identity

Before your first commit, open **Settings → Emails** on GitHub and enable
**Keep my email addresses private**. Copy the GitHub no-reply address shown
there. In the clone’s root terminal, run the two commands with your own
coursework alias and no-reply address.

```sh
git config user.name "<coursework alias>"
git config user.email "<GitHub no-reply address>"
```

[GitHub’s commit email guide](https://docs.github.com/en/account-and-profile/how-tos/email-preferences/setting-your-commit-email-address).

### Keep your notebook local

Create `STO/sessions/session-01/notebook/` in your local clone. Save a copy
of the [notebook template](notebook-template.md) as
`STO/sessions/session-01/notebook/README.md`. Keep your ungraded notes, captures
and plots here on your computer. Git ignores this folder, so it stays local.
Do not use `git add -f` on anything in it.

For graded work, copy the required logs, plots, values and text into the
matching `STO/sessions/session-01/assignments/assignment-1.y/p<PP>/` folder.
Follow the [Session 1 submission guide](assignments/README.md) to commit
and push the assignment files. Upload no personal data (GDPR/DSG).
If the push needs authentication, sign in to GitHub from VS Code and retry
**Sync Changes**.
Take the kit home for the assignments and bring it back to Session 2.

### Update your fork

On GitHub, open your fork and choose **Sync fork → Update branch**. In the
clone's root terminal, run `git pull`. If Git stops because it would overwrite
your unstaged edits to a starter, save a copy of that file elsewhere first.
Then run `git restore -- <file>` with the starter's path and run `git pull`
again. The restore touches only that starter. Your graded files in
`assignments/` and your ignored notebook stay in place.

[GitHub’s fork sync guide](https://docs.github.com/en/pull-requests/how-tos/work-with-forks/syncing-a-fork).

## Build and run the same blink program

At home, stop after one successful build. You can build without connecting the board. After Topics 1.1–1.4 and the break, use these upload and monitor steps in Before you start. Then start Exercise 1.1.
Build or Verify compiles the code. Upload writes the compiled program to the
board. Monitor shows the text the running program sends back.

### Use the VS Code buttons

1. Choose **File → Open Folder** and open
   `STO/sessions/session-01/exercises/e01-blink` in your clone. Explorer
   should show `platformio.ini` and `src/main.cpp`. Click the status-bar
   **✓ Build** button. The first build downloads the toolchain pinned by
   the project. Look for **[SUCCESS]** in Terminal. If the button is
   missing, check that the open folder itself contains `platformio.ini`.
2. Connect a USB data cable. PlatformIO can detect the new port when only
   your ESP32 is connected. If prompted, choose that port. For multiple
   devices, compare `pio device list` before and after connecting, then set
   `upload_port = PORT` and `monitor_port = PORT` under `[env:esp32dev]` in
   `platformio.ini`, using the actual port name. Click **→ Upload** and
   look for **[SUCCESS]**, then click
   the **Monitor** plug. For another upload, close Monitor first and reopen it
   after Upload. The starter uses **115200 baud**, the speed of
   the serial link, from `platformio.ini`.
3. In Monitor, press **RST** on the board. Keep the
   `E01 blink code: version 1 on GPIO2` banner as your Exercise 1.1 baseline.
   Look for the timestamped `on` and `off` rows. To release the port, press **Ctrl+C** in Monitor or click its
   terminal trash icon. To switch projects, open the next project folder.

### Run the equivalent terminal commands

From your clone, use the PlatformIO terminal or the system terminal you
configured above. Change into the starter folder and build. You do not need a connected board.

```sh
cd "STO/sessions/session-01/exercises/e01-blink"
pio run
```

Look for **[SUCCESS]**. If the project is missing, check that
`platformio.ini` is in your current folder. Plug in the board and run
`pio device list`. Replace `PORT` with your actual port, for example `COM3`,
`/dev/ttyUSB0` or `/dev/cu.usbserial-0001`.

```sh
pio run -t upload --upload-port PORT
pio device monitor --port PORT --baud 115200 -f default -f log2file
```

Wait for upload **[SUCCESS]** before starting the second command. Look
for `--- Logging an output to`. Press **RST**, check the same banner and
pulse rows, then use **Ctrl+C** to finish the capture. For the button trial,
type `a` and `d` in the monitor when the tutorial asks. For the next lab,
change to its project folder before running these commands.

### Use Arduino IDE

1. Choose **File → Open** and open
   `STO/sessions/session-01/exercises/e01-blink/arduino/e01_blink/e01_blink.ino`.
   Check **Tools → Board** for **ESP32 Dev Module**. Click **✓ Verify**
   without needing a connected board. The bottom **Output** pane should report the compiled
   sketch size. If Verify fails, check the first error, board and core version.
2. Connect the board, choose its new **Tools → Port** entry, then click
   **→ Upload**. When the IDE reports **Done uploading**, choose
   **Tools → Serial Monitor**, set **115200 baud**, and press **RST**.
   Keep the same version 1 banner as your Exercise 1.1 baseline. To send `a` or `d` for
   Exercise 1.4, select **No line ending**, type in the monitor input and press **Enter**.
3. Edit the setting named in the deck in your `.ino`. Its contents match
   `src/main.cpp`, including the cited line numbers. Save, Verify and Upload
   again, and reopen Monitor. For the next exercise, open its own `.ino`.

### Fix a missing or busy port

Close other monitors before uploading or changing tools. If you see no port,
compare the device list before and after plugging in and try a known data cable. On Linux check `groups` for `dialout` or the equivalent
group on your distribution. On distributions that use dialout, add your
account with `sudo usermod -aG dialout "$USER"`, then sign out and back in.
On Windows or macOS use the CP210x driver linked
from the [board reference](resources/board-photo-and-pinout/README.md).
If the ESP32 upload reports a boot-mode connection error, hold **BOOT** while
**Connecting...** appears and release when writing starts. If Monitor shows
garbled or no text, check the port, select **115200 baud** and press **RST**.

## Save output you can evaluate

The build console reports compilation and upload. Save a build error or success
line from that console if you need to document setup. Use the serial monitor
for the output from the code running on the board.

### Capture a PlatformIO log

- In VS Code, put `monitor_filters = log2file` under `[env:esp32dev]` in
  `platformio.ini` and save before opening the Monitor plug. The RC and
  edge projects already set it. The terminal monitor command above supplies
  the filter explicitly.
- Read and note the full path after `--- Logging an output to`. The course
  toolchain writes `logs/device-monitor-YYMMDD-HHMMSS.log` in your project.
  Open Monitor before resetting or arming the program. Once the output has
  arrived, press **Ctrl+C** and open the file. Check for the expected header
  and the last row you need. If there is no file, check the project folder
  and logging filter. [PlatformIO capture instructions](https://docs.platformio.org/en/stable/core/userguide/device/cmd_monitor.html#capture-output-to-a-file).

### Copy Arduino serial output to a file

Use **Tools → Serial Monitor** at **115200 baud**. Clear the output before
resetting or arming the board. When the run finishes, click the monitor's
output area and use **Ctrl+A**, then **Ctrl+C** (**Cmd+A**, then **Cmd+C** on
macOS). Paste into a plain-text editor and save. Check the first header and
last relevant row before closing Monitor. If your Arduino IDE copies only
the visible part, update the IDE or close its monitor and capture using the
PlatformIO terminal command. The same Arduino-uploaded sketch stays on the board.

### Capture with Arduino CLI

If you prefer a terminal after uploading from Arduino IDE, install and
set up [Arduino CLI](https://arduino.github.io/arduino-cli/latest/installation/).
Run `arduino-cli core update-index` to initialise the CLI's tools. Close
Arduino Serial Monitor, find your port with `arduino-cli board list`, and
replace `PORT` with that address. On Linux or macOS, run:

```sh
arduino-cli monitor --port PORT --protocol serial --config baudrate=115200 --quiet | tee run.log
```

In PowerShell 7, replace `tee run.log` with `Tee-Object -FilePath run.log`.
After the monitor opens, press RST and let your trial finish. Stop it with
Ctrl+C and open `run.log`. Keep the header and numeric rows. Use the
[monitor command reference](https://arduino.github.io/arduino-cli/latest/commands/arduino-cli_monitor/)
if the CLI reports an unsupported port option.

### Evaluate and save the evidence

- **Blink code.** Keep the banner and at least two complete groups for comparison.
  For Assignment 1.1 save at least four complete groups from your edited program.
  Match the reported version to the visible pulse count. Subtract consecutive
  timestamps to find the lit and dark intervals, and compare the first ON
  timestamp of successive groups to find the group period.
- **RC curve.** From `exercises/e03-rc` in your clone or extracted ZIP, run the command below. Replace
  `PATH_TO_LOG` with the full path to the PlatformIO log or the Arduino plain-text
  capture. On Windows use `py` in place of `python3`.

  ```sh
  python3 ../../resources/plot-rc.py "PATH_TO_LOG" rc-10k.svg
  ```

  Open the SVG and check for charge and discharge traces. The script skips
  banners. Keep `phase,t_ms,adc_mV` and the numeric phase 1 and 2 rows as
  `rc-10k.csv`, with the original commas and no added monitor timestamps.
  Repeat for `rc-22k.csv` and `rc-22k.svg`. Compare the bracketing samples
  around 63.2% of the measured step.
- **Button edges.** Send `a` and wait for the armed message. Press and release
  ten times, then send `d`. Save the printed count, overflow flag, `edge,t_us`
  header and timestamp rows as `edges.txt`. Compare the count with your
  physical presses and look for closely spaced edges. Send the commands in
  the PlatformIO VS Code or terminal monitor, or use Arduino IDE with
  No line ending. Arduino CLI capture is for output-only trials.

Keep the CSVs, SVGs and `edges.txt` beside `STO/sessions/session-01/notebook/README.md` on your computer. Record the source version, settings, expected and observed results.
Use the [submission checklist](assignments/README.md) for your graded assignment files.

### Plot without Python

1. Open the CSV in LibreOffice Calc, Excel or Google Sheets. Choose comma as
   the separator. You should see three columns `phase`, `t_ms`, `adc_mV`.
   If all data are in one column, reopen with comma separation.
2. On a new sheet, make columns **Time (ms)**, **Charge (mV)** and
   **Discharge (mV)**. Copy all `t_ms` values into the time column. Copy
   phase 1 `adc_mV` values into Charge at the matching rows and phase 2 values
   into Discharge at the matching rows. Leave the other cells blank.
3. Select the three columns and insert an **XY scatter** chart. Set Time as
   X and add Charge and Discharge as the two Y series. You should see one
   rising and one falling series. If you see a single line joining the
   phases, check the chart type and series selections.
4. For SVG export in Google Sheets, click the chart and choose
   **More (⋮) → Download as → SVG**. Open the SVG to check that both phases
   and both axes are labelled. Use the assignment file name for graded work.
   [Google Sheets chart export](https://support.google.com/docs/answer/1047436).
