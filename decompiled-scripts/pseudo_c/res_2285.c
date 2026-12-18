/* G-NOME script resource #2285 (script ordinal 749)
 * script-image virtual address (relative): 0x0003C69A; size 0x24A (586 bytes)
 * file offset 0x00055D4F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 85);
    l[7] = 0;
    if (!(l[3])) goto L_03C89A;
L_03C6E2:
    l[4] = ARRAY_HEADER_FIELD(l[3], 0) - 1;
    if (!(l[4] == 0)) goto L_03C73C;
L_03C724:
    l[8] = 0;
    goto L_03C74E;
L_03C73C:
    l[8] = 1;
L_03C74E:
    if (!(l[8] <= l[4])) goto L_03C894;
L_03C764:
    l[5] = l[2] * ARRAY_GET(l[3], l[8], 2);
    ARRAY_SET(l[3], l[5], l[8], 2);
    ARRAY_SET(l[3], l[5], l[8], 3);
    l[7] = &l[7] + l[5];
    l[6] = l[1] * ARRAY_GET(l[3], l[8], 0);
    ARRAY_SET(l[3], l[6], l[8], 0);
    ARRAY_SET(l[3], l[6], l[8], 1);
    (*(uint32_t*)(&l[8]))++;
    goto L_03C74E;
L_03C894:
    goto L_03C89C;
L_03C89A:
    nop();
L_03C89C:
    SetProperty(l[0], 51, l[7]);
    SetProperty(l[0], 96, l[7]);
