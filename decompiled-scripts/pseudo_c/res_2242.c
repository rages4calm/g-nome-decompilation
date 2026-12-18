/* G-NOME script resource #2242 (script ordinal 717)
 * script-image virtual address (relative): 0x000396AA; size 0xE0 (224 bytes)
 * file offset 0x00052D5F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973] && !(GetProperty(l[0], 100)))) goto L_03973C;
L_0396E0:
    if (!(g[1828])) goto L_039710;
L_0396F0:
    script_2243(2);
    goto L_03972A;
L_039710:
    script_2243(1);
L_03972A:
    return 0; /* VM result state+0x3e1f */
    goto L_03978A;
L_03973C:
    if (!(l[0] == g[1826])) goto L_039764;
L_039752:
    return 2; /* VM result state+0x3e1f */
    goto L_03978A;
L_039764:
    script_2278(l[0]);
    return 1; /* VM result state+0x3e1f */
