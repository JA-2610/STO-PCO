# Prepare your tools

**Goal.** Confirm that the starter can build before you connect the board.

1. Install Git.
2. Install PlatformIO in VS Code or the supported alternative, Arduino IDE.
3. Install Python if the exercise uses a plot script.
4. Fork the [course repository](https://github.com/VOC-FH/STO-PCO).
5. Copy your fork's HTTPS URL.
6. Clone your fork with this command using your URL.

   ~~~sh
   git clone <fork HTTPS URL>
   ~~~

   → Expect: Git creates a local copy.

7. Open a terminal in the clone's root folder.
8. Check the remote.

   ~~~sh
   git remote -v
   ~~~

   → Expect: Both origin URLs point to your fork.

9. Open the [first starter](exercises/starter/README.md) in your IDE.
10. Click Build in PlatformIO or Verify in Arduino IDE.

    → Expect: The build succeeds without a connected board.

    ✗ If not: Read the first error in the build output.

## Update your fork

**Goal.** Bring down the current course material before starting a new trial.

1. Open your fork on GitHub.
2. Click **Sync fork**.
3. Open a terminal in the clone's root folder.
4. Pull the changes.

   ~~~sh
   git pull
   ~~~

   → Expect: Git downloads changes or reports that you are up to date.
