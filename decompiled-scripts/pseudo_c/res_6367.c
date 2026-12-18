/* G-NOME script resource #6367 (script ordinal 1494)
 * script-image virtual address (relative): 0x00086B6E; size 0x4A6 (1190 bytes)
 * file offset 0x000A0223; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    nop();
    nop();
    if (!(!(g[2107]))) goto L_086B94;
L_086B86:
    nop();
    return 1; /* VM result state+0x3e1f */
L_086B94:
    if (!(l[0] == 0 && l[1] == 1)) goto L_086BCA;
L_086BBC:
    nop();
    return 0; /* VM result state+0x3e1f */
L_086BCA:
    if (!(!(l[2]))) goto L_086DC8;
L_086BDC:
    if (!(l[0] == 4)) goto L_086DC8;
L_086BF2:
    l[9] = g[5005];
    l[10] = g[5006];
    GET_SPRITE_BOUNDS(6400, dest=[l[5], l[6], l[7], l[8]]);
    if (!(l[10] > l[6] && l[10] < l[8] && (l[1] == 1 || l[1] == 2))) goto L_086DC8;
L_086C78:
    if (!(l[9] >= -97 && l[9] <= 25)) goto L_086CCA;
L_086CA0:
    script_6362();
    nop();
    return 0; /* VM result state+0x3e1f */
    goto L_086DC8;
L_086CCA:
    if (!(l[9] >= 28 && l[9] <= 76)) goto L_086D1A;
L_086CF2:
    script_6356();
    return 0; /* VM result state+0x3e1f */
    goto L_086DC8;
L_086D1A:
    if (!(l[9] >= 78 && l[9] <= 129)) goto L_086D6A;
L_086D42:
    script_6358();
    return 0; /* VM result state+0x3e1f */
    goto L_086DC8;
L_086D6A:
    if (!(l[9] >= 131 && l[10] <= 181)) goto L_086DBA;
L_086D92:
    script_6360();
    return 0; /* VM result state+0x3e1f */
    goto L_086DC8;
L_086DBA:
    nop();
    return 0; /* VM result state+0x3e1f */
L_086DC8:
    if (!(l[0] != 4 && l[0] != 3)) goto L_086E36;
L_086DF0:
    if (!(l[1] == 0 || l[1] == 16 || l[1] == 17)) goto L_086E36;
L_086E28:
    nop();
    return 0; /* VM result state+0x3e1f */
L_086E36:
    FORMAT_STRING(msg=dynstr(13), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    l[3] = g[2103] * 2;
    l[4] = g[2103] * 2 + 1;
    if (!(l[1] == -1 && l[0] == 0)) goto L_086EEE;
L_086EC6:
    nop();
    script_6368(0);
    return 1; /* VM result state+0x3e1f */
L_086EEE:
    if (!(l[1] == -1 && l[0] == -1)) goto L_086F44;
L_086F18:
    nop();
    l[1] = 0;
    l[0] = 0;
    goto L_086F98;
L_086F44:
    nop();
    script_6344(l[1], &l[0]);
    if (!(STRING_LENGTH(13) == 0)) goto L_086F98;
L_086F8A:
    nop();
    return 0; /* VM result state+0x3e1f */
L_086F98:
    nop();
    ARRAY_SET(6323, l[0], g[2101], l[3]);
    ARRAY_SET(6323, l[1], g[2101], l[4]);
    script_6368(1);
    return 1; /* VM result state+0x3e1f */
