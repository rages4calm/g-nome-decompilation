/* G-NOME script resource #2350 (script ordinal 811)
 * script-image virtual address (relative): 0x00042BCA; size 0x106 (262 bytes)
 * file offset 0x0005C27F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = 0;
    if (!(l[1] > -1)) goto L_042C44;
L_042C1A:
    l[2] = getTaskField(l[0], l[1], 0);
L_042C44:
    if (!(l[2] == 2031 || l[2] == 2017)) goto L_042C78;
L_042C6C:
    return 1; /* VM result state+0x3e1f */
L_042C78:
    if (!(l[2] == 2016 && getTaskField(l[0], l[1], 4) == 0)) goto L_042CC4;
L_042CB8:
    return 1; /* VM result state+0x3e1f */
L_042CC4:
    return 0; /* VM result state+0x3e1f */
