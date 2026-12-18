/* G-NOME script resource #2312 (script ordinal 776)
 * script-image virtual address (relative): 0x0003FF96; size 0x128 (296 bytes)
 * file offset 0x0005964B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 85);
    if (!(l[1])) goto L_0400BC;
L_03FFCC:
    l[2] = ARRAY_HEADER_FIELD(l[1], 0) - 1;
    if (!(l[2] == 0)) goto L_040026;
L_04000E:
    l[4] = 0;
    goto L_040038;
L_040026:
    l[4] = 1;
L_040038:
    if (!(l[4] <= l[2])) goto L_0400B6;
L_04004E:
    l[3] = ARRAY_GET(l[1], l[4], 0);
    ARRAY_SET(l[1], l[3], l[4], 1);
    (*(uint32_t*)(&l[4]))++;
    goto L_040038;
L_0400B6:
    goto L_0400BE;
L_0400BC:
    nop();
