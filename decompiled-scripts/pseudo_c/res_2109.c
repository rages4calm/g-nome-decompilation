/* G-NOME script resource #2109 (script ordinal 604)
 * script-image virtual address (relative): 0x0002F59E; size 0x84 (132 bytes)
 * file offset 0x00048C53; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02F5B2;
L_02F5B0:
    return; /* halt */
L_02F5B2:
    if (!(GetProperty(l[0], 0) < 200)) goto L_02F5DE;
L_02F5DC:
    return; /* halt */
L_02F5DE:
    SetProperty(l[0], 42, l[1]);
    script_2056(l[0], 30);
