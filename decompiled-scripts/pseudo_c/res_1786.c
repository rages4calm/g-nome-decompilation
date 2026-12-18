/* G-NOME script resource #1786 (script ordinal 381)
 * script-image virtual address (relative): 0x000200E2; size 0x5E (94 bytes)
 * file offset 0x00039797; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[2])) goto L_020140;
L_02011C:
    SetProperty(l[2], 42, l[1]);
