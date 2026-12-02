# Session N assignments

## Save and submit in your fork

**Goal.** Make one set of evidence per assignment easy to identify by pair number.

1. Choose one GitHub fork for your pair.
2. Update your copy as in [Update your fork](../setup.md#update-your-fork).
3. Open GitHub **Settings → Emails**.
4. Enable **Keep my email addresses private**.
5. Set the coursework alias in the clone's root terminal.

   ~~~sh
   git config user.name "<coursework alias>"
   ~~~

   → Expect: The prompt returns without output.

6. Set the email to the no-reply address shown in Settings.

   ~~~sh
   git config user.email "<GitHub no-reply address>"
   ~~~

   → Expect: The prompt returns without output.

7. Open the folder named for your assignment.
8. Create `p<PP>/` inside it with your two-digit pair number.
9. Copy the required evidence from your local notebook into that folder.
10. Include the raw serial log.
11. Include a setup photo showing only the board, breadboard and paper note with P.
12. Remove location data from the photo before committing.
13. Name the files `s<session>-t<topic>-p<PP>-<content>.<ext>`.
14. Stage the assignment files.
15. Commit the assignment files.

    → Expect: The files meet the rule “Upload no personal data (GDPR/DSG).”

16. Push to the default branch of your agreed fork.
17. Check the files on GitHub.

    → Expect: The files in `assignments/assignment-N.y/p<PP>/` open on GitHub.

## Assignment checklist

- [Assignment N.y · [What you prove]](assignment-N.y/README.md)
