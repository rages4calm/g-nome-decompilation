/* G-NOME script resource #2235 (script ordinal 710)
 * script-image virtual address (relative): 0x000376CA; size 0xCC (204 bytes)
 * file offset 0x00050D7F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 58);
    l[5] = ARRAY_GET(1281, l[4], 1);
    if (!(l[5] != 1)) goto L_037788;
L_037730:
    StopProjectileObject(l[0], l[1], l[3]);
    script_1689(l[0], l[2]);
    return -1; /* VM result state+0x3e1f */
    goto L_037796;
L_037788:
    return -2; /* VM result state+0x3e1f */
