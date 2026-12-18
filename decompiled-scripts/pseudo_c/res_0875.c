/* G-NOME script resource #875 (script ordinal 190)
 * script-image virtual address (relative): 0x0000E414; size 0xEC (236 bytes)
 * file offset 0x00027AC9; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[3] = GetProperty(l[0], 93);
    script_974();
    if (!(l[3])) goto L_00E500;
L_00E472:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[3], 0))) goto L_00E500;
L_00E49C:
    if (!(ARRAY_GET(l[3], l[1], 0) == 7)) goto L_00E4EC;
L_00E4CA:
    script_871(l[3], l[1]);
    return; /* halt */
L_00E4EC:
    (*(uint32_t*)(&l[1]))++;
    goto L_00E472;
