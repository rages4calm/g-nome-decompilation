/* G-NOME script resource #7750 (script ordinal 1675)
 * script-image virtual address (relative): 0x000AE578; size 0x284 (644 bytes)
 * file offset 0x000C7C2D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[12] = -1;
    l[2] = *(uint32_t*)(&g[2243] + (0)*4);
    l[3] = 0;
L_0AE5B6:
    if (!(l[3] < l[2])) goto L_0AE7E6;
L_0AE5CC:
    l[11] = 0;
    l[4] = l[3] * 5 + 1;
    l[6] = *(uint32_t*)(&g[2243] + (l[4])*4);
    l[7] = *(uint32_t*)(&g[2243] + ((l[4] + 1))*4);
    l[8] = *(uint32_t*)(&g[2243] + ((l[4] + 2))*4);
    l[9] = *(uint32_t*)(&g[2243] + ((l[4] + 3))*4);
    l[10] = *(uint32_t*)(&g[2243] + ((l[4] + 4))*4);
L_0AE68C:
    if (!(l[11] < g[2240])) goto L_0AE708;
L_0AE6A2:
    l[5] = ARRAY_GET(7929, l[11], 0);
    if (!(l[5] == l[6])) goto L_0AE6F4;
L_0AE6E2:
    l[12] = l[11];
L_0AE6F4:
    (*(uint32_t*)(&l[11]))++;
    goto L_0AE68C;
L_0AE708:
    if (!(l[12] > 0 || l[0])) goto L_0AE7D2;
L_0AE72A:
    ARRAY_SET(7929, l[7], l[12], 1);
    ARRAY_SET(7929, l[8], l[12], 2);
    ARRAY_SET(7929, l[9], l[12], 3);
    ARRAY_SET(7929, l[10], l[12], 4);
L_0AE7D2:
    (*(uint32_t*)(&l[3]))++;
    goto L_0AE5B6;
L_0AE7E6:
    script_7732();
