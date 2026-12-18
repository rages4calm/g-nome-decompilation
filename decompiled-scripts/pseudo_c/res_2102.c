/* G-NOME script resource #2102 (script ordinal 597)
 * script-image virtual address (relative): 0x0002F0BC; size 0x168 (360 bytes)
 * file offset 0x00048771; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02F0D0;
L_02F0CE:
    return; /* halt */
L_02F0D0:
    l[1] = 0;
    SetProperty(l[0], 44, 0);
    if (!(g[973] == l[0])) goto L_02F158;
L_02F11C:
    script_326(l[0], 11, 0, 0);
    l[1] = 1;
L_02F158:
    SetProperty(l[0], 95, 0);
    SetProperty(l[0], 98, 0);
    SetProperty(l[0], 135, 0);
    script_1670(l[0], 0, 0);
    if (!(!(l[1]))) goto L_02F224;
L_02F1FA:
    script_326(l[0], 11, 0, 0);
