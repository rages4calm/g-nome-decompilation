/* G-NOME script resource #2299 (script ordinal 763)
 * script-image virtual address (relative): 0x0003EFAE; size 0x12A (298 bytes)
 * file offset 0x00058663; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], l[2]);
    l[5] = GetProperty(l[0], l[3]);
    nop();
    if (!(l[5] && l[1] <= GetNumClumps(l[5]))) goto L_03F0D6;
L_03F02C:
    ReplaceClump(l[4], l[5], l[1]);
    if (!(GetProperty(l[0], 138))) goto L_03F0D0;
L_03F074:
    if (!(l[0] == g[973])) goto L_03F0B0;
L_03F08A:
    script_2138(l[0], 50);
    goto L_03F0D0;
L_03F0B0:
    script_2138(l[0], 0);
L_03F0D0:
    goto L_03F0D8;
L_03F0D6:
    nop();
