/* G-NOME script resource #880 (script ordinal 195)
 * script-image virtual address (relative): 0x0000EBF6; size 0x112 (274 bytes)
 * file offset 0x000282AB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = GetProperty(l[0], 93);
    if (!(l[2])) goto L_00ED08;
L_00EC3E:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[2], 0))) goto L_00ED08;
L_00EC68:
    l[3] = ARRAY_GET(l[2], l[1], 0);
    if (!(l[3] == 7 || l[3] == 19 || l[3] == 15)) goto L_00ECF4;
L_00ECCA:
    ARRAY_SET(l[2], 1, l[1], 5);
L_00ECF4:
    (*(uint32_t*)(&l[1]))++;
    goto L_00EC3E;
