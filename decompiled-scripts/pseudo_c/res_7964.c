/* G-NOME script resource #7964 (script ordinal 1715)
 * script-image virtual address (relative): 0x000B5FEC; size 0x358 (856 bytes)
 * file offset 0x000CF6A1; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = -1;
    nop();
L_0B6014:
    if (!(l[1] < g[2240])) goto L_0B60A2;
L_0B602A:
    l[4] = ARRAY_GET(7929, l[1], 0);
    if (!(l[4] == l[0])) goto L_0B608E;
L_0B606A:
    l[2] = l[1];
    l[1] = g[2240];
L_0B608E:
    (*(uint32_t*)(&l[1]))++;
    goto L_0B6014;
L_0B60A2:
    l[5] = *(uint32_t*)(&g[2243] + (7)*4);
    if (!(l[5] > 0)) goto L_0B6184;
L_0B60D0:
    l[1] = 0;
    l[3] = -1;
L_0B60F6:
    if (!(l[1] < g[2240])) goto L_0B6184;
L_0B610C:
    l[4] = ARRAY_GET(7929, l[1], 0);
    if (!(l[4] == l[5])) goto L_0B6170;
L_0B614C:
    l[3] = l[1];
    l[1] = g[2240];
L_0B6170:
    (*(uint32_t*)(&l[1]))++;
    goto L_0B60F6;
L_0B6184:
    if (!(l[2] >= 0)) goto L_0B62CC;
L_0B619A:
    l[7] = ARRAY_GET(7929, l[2], 6);
    l[8] = *(uint32_t*)(&g[2243] + (3)*4);
    ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (2)*4), l[2], 5);
    ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (3)*4), l[2], 6);
    ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (4)*4), l[2], 7);
    ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (5)*4), l[2], 8);
    ARRAY_SET(7929, *(uint32_t*)(&g[2243] + (6)*4), l[2], 9);
L_0B62CC:
    l[6] = *(uint32_t*)(&g[2243] + (2)*4);
    l[8] = *(uint32_t*)(&g[2243] + (3)*4);
    l[9] = *(uint32_t*)(&g[2243] + (4)*4);
    l[10] = *(uint32_t*)(&g[2243] + (5)*4);
    l[11] = *(uint32_t*)(&g[2243] + (6)*4);
