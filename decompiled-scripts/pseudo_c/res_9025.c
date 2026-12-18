/* G-NOME script resource #9025 (script ordinal 2057)
 * script-image virtual address (relative): 0x000D9AD0; size 0x158 (344 bytes)
 * file offset 0x000F3185; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[973])) goto L_0D9C28;
L_0D9AE6:
    if (!(GetProperty(l[0], 115) == 0)) goto L_0D9B82;
L_0D9B10:
    g[2476] = 1;
    script_340(9016, 5, 1000);
    script_2343(l[0], g[973], 4);
    g[987] = 9028;
    goto L_0D9C28;
L_0D9B82:
    l[2] = GetProperty(g[973], 113);
    script_410(115, 3, RANDOM_RANGE(1, 4000));
    SetProperty(g[973], 113, l[2]);
    script_2343(l[0], g[973], 4);
