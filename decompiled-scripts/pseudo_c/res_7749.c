/* G-NOME script resource #7749 (script ordinal 1674)
 * script-image virtual address (relative): 0x000AE362; size 0x216 (534 bytes)
 * file offset 0x000C7A17; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[7] = -1;
    l[6] = 0;
    l[1] = *(uint32_t*)(&g[2243] + (0)*4);
L_0AE3A0:
    if (!(l[6] < g[2240])) goto L_0AE41C;
L_0AE3B6:
    l[0] = ARRAY_GET(7929, l[6], 0);
    if (!(l[0] == l[1])) goto L_0AE408;
L_0AE3F6:
    l[7] = l[6];
L_0AE408:
    (*(uint32_t*)(&l[6]))++;
    goto L_0AE3A0;
L_0AE41C:
    if (!(l[7] >= 0)) goto L_0AE550;
L_0AE432:
    l[2] = *(uint32_t*)(&g[2243] + (1)*4);
    l[3] = *(uint32_t*)(&g[2243] + (2)*4);
    l[4] = *(uint32_t*)(&g[2243] + (3)*4);
    l[5] = *(uint32_t*)(&g[2243] + (4)*4);
    ARRAY_SET(7929, l[2], l[7], 1);
    ARRAY_SET(7929, l[3], l[7], 2);
    ARRAY_SET(7929, l[4], l[7], 3);
    ARRAY_SET(7929, l[5], l[7], 4);
    script_7732();
L_0AE550:
    if (!(g[2430] == 1)) goto L_0AE578;
L_0AE566:
    g[2344] = 1;
