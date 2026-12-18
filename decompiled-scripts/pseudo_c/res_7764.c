/* G-NOME script resource #7764 (script ordinal 1689)
 * script-image virtual address (relative): 0x000AFB7C; size 0x2F4 (756 bytes)
 * file offset 0x000C9231; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2079])) goto L_0AFB8E;
L_0AFB8C:
    return; /* halt */
L_0AFB8E:
    if (!(g[2355] > 0)) goto L_0AFDD8;
L_0AFBA4:
    l[5] = 0;
L_0AFBB6:
    if (!(!(l[5]))) goto L_0AFC40;
L_0AFBC8:
    l[0] = RANDOM_RANGE(0, g[2355] * 7);
    l[0] = l[0] % g[2355] * 4;
    if (!(l[0] != g[2357])) goto L_0AFC3A;
L_0AFC28:
    l[5] = 1;
L_0AFC3A:
    goto L_0AFBB6;
L_0AFC40:
    g[2357] = l[0];
    nop();
    l[2] = FileOpen(40165, 128 | 1);
    nop();
    l[3] = FileSeek(l[2], l[0], 0);
    nop();
    FileGetL(l[2], &l[1], 1);
    l[1] = l[1] - 1;
    nop();
    FileClose(l[2]);
    l[2] = FileOpen(40176, 128 | 1);
    nop();
    l[3] = FileSeek(l[2], l[1], 0);
    nop();
    l[4] = 0;
    FileGetC(l[2], &l[4], 1);
    nop();
    FileRead(l[2], 37, l[4]);
    nop();
    FileClose(l[2]);
L_0AFDD8:
    script_7765(0);
    FORMAT_STRING(msg=dynstr(30), dest=dynstr(37), args=[]);
    FORMAT_STRING(msg=dynstr(31), dest="Trivia!" /* STR 0x9c4b = key4+0x1c4b */, args=[]);
    script_7762(1);
