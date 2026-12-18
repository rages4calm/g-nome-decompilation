/* G-NOME script resource #6287 (script ordinal 1441)
 * script-image virtual address (relative): 0x000820C0; size 0x254 (596 bytes)
 * file offset 0x0009B775; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0820E4:
    if (!(l[1] < 8)) goto L_082314;
L_0820FA:
    l[2] = ARRAY_GET(6322, l[1], 0);
    l[3] = ARRAY_GET(6322, l[1], 1);
    l[4] = ARRAY_GET(6322, l[1], 2);
    l[5] = ARRAY_GET(6322, l[1], 3);
    l[6] = ARRAY_GET(6322, l[1], 4);
    l[7] = ARRAY_GET(6322, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_082300;
L_08221E:
    l[8] = g[2089] + l[1];
    if (!(l[1] + g[2089] < 20)) goto L_0822FE;
L_082252:
    nop();
    if (!(g[2093])) goto L_0822BA;
L_082264:
    if (!(!(g[2094]))) goto L_0822B4;
L_082276:
    g[2092] = l[8];
    script_6285();
    script_6288();
L_0822B4:
    goto L_0822F8;
L_0822BA:
    g[2092] = l[8];
    script_6285();
    script_6289();
L_0822F8:
    goto L_082300;
L_0822FE:
    nop();
L_082300:
    (*(uint32_t*)(&l[1]))++;
    goto L_0820E4;
