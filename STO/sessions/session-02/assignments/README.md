# Session 2 · Submit from your GitHub fork

You have until **Fri, 18 Dec 2026, 23:59 (Europe/Vienna)**. Take the kit home.
Use your assigned pair number P and submit one evidence set per topic on the
default branch of your agreed fork.

- **[2.1 · Calibrate your own light index](assignment-2.1/README.md)** Compare spread at three light levels and show an invalid input.
- **[2.2 · Can we trust the lux value?](assignment-2.2/README.md)** Plot the LDR index against lux and diagnose a NACK.
- **[2.3 · Choose your link](assignment-2.3/README.md)** Verify a course tag UID and compare two receive baud rates.

## Save and submit in your fork

**Goal.** Put your pair's evidence where the lecturer can find it.

1. Agree on one fork for your pair.
2. Open that fork on GitHub.
3. Update your local copy using [Sync fork and pull](../setup.md#update-your-fork).
4. Check origin in the terminal at the root of your clone.

   ~~~sh
   git remote -v
   ~~~

   → Expect: Both URLs point to the agreed fork.

   ✗ If not: Open the correct clone.

5. Open **GitHub Settings → Emails** before your first commit.
6. Enable **Keep my email addresses private**.
7. Copy your GitHub no-reply address.
8. Set your alias in the terminal at the root of the clone.

   ~~~sh
   git config user.name "<coursework alias>"
   ~~~

   → Expect: The prompt returns without output.

9. Set your local no-reply email.

   ~~~sh
   git config user.email "<GitHub no-reply address>"
   ~~~

   → Expect: The prompt returns without output.

10. Select the fork's default branch using the branch name in the VS Code status bar.
11. Open `STO/sessions/session-02/assignments/`.
12. Create `p<PP>/` inside the matching `assignment-2.y/` folder.

    → Expect: Use two digits for P, such as `assignment-2.3/p03/`.

13. Copy only the checklist evidence into your pair folder.
14. Include the unchanged [original console logs](../setup.md#save-original-serial-output).
15. Name files `s<session>-t<topic>-p<PP>-<content>.<ext>`.

    → Expect: Pair 03's SPI log is `s02-t03-p03-spi.log`.

16. Take a setup photo showing only the board, breadboard and paper note with P.
17. Remove location data from each photo before committing.
18. Open **Source Control** in VS Code.
19. Stage only the evidence files in the pair folder using **+**.
20. Type a commit message such as `Submit Assignment 2.3`.
21. Click **Commit**.

    → Expect: Upload no personal data (GDPR/DSG).

22. Click **Sync Changes** to push the commit.
23. Open the pair folder on GitHub's default branch.
24. Verify that every required file opens.

    ✗ If not: Check the branch and whether the file was staged, committed and pushed.

## Feedback

| Status | Meaning |
| --- | --- |
| Complete | The files show the required result and explain it. |
| Needs correction | The evidence or explanation requires revision. |
| Pending | A required run or evidence is missing. |

The lecturer finds the agreed fork in the course repository's fork list
and identifies your pair by its number in the folder and filenames.
