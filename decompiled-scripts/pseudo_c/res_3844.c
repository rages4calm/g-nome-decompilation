/* G-NOME script resource #3844 (script ordinal 1017)
 * script-image virtual address (relative): 0x0005E602; size 0x156 (342 bytes)
 * file offset 0x00077CB7; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_05E614:
    if (!(l[0] < 20)) goto L_05E6D4;
L_05E62A:
    ARRAY_SET(3834, 0, l[0], 0);
    ARRAY_SET(3834, 0, l[0], 1);
    ARRAY_SET(3834, -1, l[0], 2);
    *(uint32_t*)(&g[1878] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_05E614;
L_05E6D4:
    l[0] = 0;
L_05E6E6:
    if (!(l[0] < 3)) goto L_05E758;
L_05E6FC:
    *(uint32_t*)(&g[1869] + l[0]*4) = 0;
    *(uint32_t*)(&g[1872] + l[0]*4) = 0;
    *(uint32_t*)(&g[1875] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_05E6E6;
