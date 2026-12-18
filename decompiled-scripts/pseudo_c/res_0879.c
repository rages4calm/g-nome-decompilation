/* G-NOME script resource #879 (script ordinal 194)
 * script-image virtual address (relative): 0x0000EAE4; size 0x112 (274 bytes)
 * file offset 0x00028199; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = GetProperty(l[0], 93);
    if (!(l[2])) goto L_00EBF6;
L_00EB2C:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[2], 0))) goto L_00EBF6;
L_00EB56:
    l[3] = ARRAY_GET(l[2], l[1], 0);
    if (!(l[3] == 5 || l[3] == 17 || l[3] == 13)) goto L_00EBE2;
L_00EBB8:
    ARRAY_SET(l[2], 1, l[1], 5);
L_00EBE2:
    (*(uint32_t*)(&l[1]))++;
    goto L_00EB2C;
