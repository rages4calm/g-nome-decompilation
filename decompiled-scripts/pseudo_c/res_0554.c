/* G-NOME script resource #554 (script ordinal 159)
 * script-image virtual address (relative): 0x0000B48C; size 0x2DA (730 bytes)
 * file offset 0x00024B41; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetFrameRate(0);
    l[1] = GetFrameRate(1);
    l[2] = GetFrameRate(2);
    l[3] = GetFrameRate(3);
    l[4] = GetFrameRate(4);
    if (!(l[3] < g[1258])) goto L_00B556;
L_00B542:
    l[3] = &l[3] + 10000;
L_00B556:
    l[3] = l[3] - g[1258];
    l[4] = &l[4] - g[1259];
    g[1259] = GetFrameRate(3);
    if (!(l[0] != g[1255])) goto L_00B600;
L_00B5B8:
    g[1247] = l[0] / 10;
    g[1248] = l[0] % 10 + 10;
    g[1255] = l[0];
L_00B600:
    if (!(l[4] != g[1257])) goto L_00B682;
L_00B616:
    g[1249] = l[4] / 100;
    g[1250] = l[4] / 10 % 10 + 10;
    g[1251] = l[4] % 10 + 20;
    g[1257] = l[4];
L_00B682:
    if (!(l[2] != g[1256])) goto L_00B704;
L_00B698:
    g[1252] = l[2] / 100;
    g[1253] = l[2] / 10 % 10 + 10;
    g[1254] = l[2] % 10 + 20;
    g[1256] = l[2];
L_00B704:
    g[1258] = GetFrameRate(3);
    if (!(g[1259] > g[1258])) goto L_00B74E;
L_00B73A:
    g[1259] = &g[1259] - 10000;
L_00B74E:
    g[1259] = g[1258] - g[1259];
