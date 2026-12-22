# Beam Support Reactions

Enter span in metres (0.001–1000), downward point load in kN (0–1,000,000), and load position from the left support (0 to span). For an ideal weightless simply supported beam, RB = P*x/L and RA = P-RB. Synthetic classroom calculation only, not structural design.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic beam.c -o beam -lm
printf '%s\n' '6 18 2' | ./beam
```

Expected output:

```text
Left reaction: 12.00 kN
Right reaction: 6.00 kN
```
