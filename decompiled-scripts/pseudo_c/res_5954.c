/* G-NOME script resource #5954 (script ordinal 1357)
 * script-image virtual address (relative): 0x0007A880; size 0x226 (550 bytes)
 * file offset 0x00093F35; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(&g[2022] + (l[0])*4);
    l[3] = 0;
    l[4] = 0;
L_07A8BC:
    if (!(l[3] < 8)) goto L_07A938;
L_07A8D2:
    if (!(l[2] == ARRAY_GET(7929, l[3], 0))) goto L_07A924;
L_07A900:
    l[4] = l[3];
    l[3] = 8;
L_07A924:
    (*(uint32_t*)(&l[3]))++;
    goto L_07A8BC;
L_07A938:
    l[5] = 0;
    if (!(l[1])) goto L_07A9E8;
L_07A95A:
    if (!(l[2])) goto L_07A994;
L_07A96A:
    l[5] = ARRAY_GET(7929, l[4], 1);
L_07A994:
    if (!(!(l[5]) || l[5] > l[1])) goto L_07A9D4;
L_07A9B6:
    l[5] = l[0] % l[1];
    goto L_07A9E2;
L_07A9D4:
    (*(uint32_t*)(&l[5]))--;
L_07A9E2:
    goto L_07AA9A;
L_07A9E8:
    if (!(l[2])) goto L_07AA28;
L_07A9F8:
    l[5] = ARRAY_GET(7929, l[4], 1) % 8;
L_07AA28:
    if (!(!(g[1983]))) goto L_07AA52;
L_07AA3A:
    l[5] = l[0];
    goto L_07AA9A;
L_07AA52:
    if (!(!(l[5]))) goto L_07AA82;
L_07AA64:
    l[5] = l[0] % 4;
    goto L_07AA9A;
L_07AA82:
    l[5] = l[5] - 1;
L_07AA9A:
    return l[5]; /* VM result state+0x3e1f */
