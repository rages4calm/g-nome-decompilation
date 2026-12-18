/* G-NOME script resource #2540 (script ordinal 867)
 * script-image virtual address (relative): 0x0004AD76; size 0x2E2 (738 bytes)
 * file offset 0x0006442B; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_04ADBE;
L_04AD88:
    if (!(g[1848])) goto L_04ADB0;
L_04AD98:
    l[0] = g[1848];
    goto L_04ADBE;
L_04ADB0:
    nop();
    return 0; /* VM result state+0x3e1f */
L_04ADBE:
    l[20] = ARRAY_HEADER_FIELD(l[0], 0);
    if (!(l[1] < l[20])) goto L_04AEBE;
L_04ADFA:
    l[19] = ARRAY_GET(l[0], l[1], 1);
    if (!(l[19])) goto L_04AE64;
L_04AE34:
    GetObjectPosition(l[19], &l[12], &l[13], &l[14]);
    goto L_04AEB8;
L_04AE64:
    l[12] = ARRAY_GET(l[0], l[1], 2);
    l[14] = ARRAY_GET(l[0], l[1], 3);
L_04AEB8:
    goto L_04AECC;
L_04AEBE:
    nop();
    return 0; /* VM result state+0x3e1f */
L_04AECC:
    l[15] = 26 * l[12] / 975 + 416;
    l[16] = 26 * l[14] / 975 + 416;
    l[17] = l[15] - (l[4] - l[2]);
    l[18] = l[16] - (l[5] - l[3]);
    *(uint32_t*)(l[10]) = l[8] * l[17] / l[6];
    *(uint32_t*)(l[11]) = l[9] * l[18] / l[7];
    if (!(*(uint32_t*)(l[10]) > l[6] - 1)) goto L_04AFC2;
L_04AFAA:
    *(uint32_t*)(l[10]) = l[6] - 1;
L_04AFC2:
    if (!(*(uint32_t*)(l[11]) > l[7] - 1)) goto L_04AFF8;
L_04AFE0:
    *(uint32_t*)(l[11]) = l[7] - 1;
L_04AFF8:
    if (!(*(uint32_t*)(l[10]) < 0)) goto L_04B022;
L_04B010:
    *(uint32_t*)(l[10]) = 0;
L_04B022:
    if (!(*(uint32_t*)(l[11]) < 0)) goto L_04B04C;
L_04B03A:
    *(uint32_t*)(l[11]) = 0;
L_04B04C:
    return 1; /* VM result state+0x3e1f */
