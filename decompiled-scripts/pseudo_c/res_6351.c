/* G-NOME script resource #6351 (script ordinal 1478)
 * script-image virtual address (relative): 0x0008626A; size 0x1E0 (480 bytes)
 * file offset 0x0009F91F; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
    if (!(g[2107])) goto L_0862AA;
L_08629E:
    return 0; /* VM result state+0x3e1f */
L_0862AA:
    if (!(l[1] < 12)) goto L_08644A;
L_0862C0:
    l[5] = ARRAY_GET(6418, l[1], 3);
    l[7] = ARRAY_GET(6418, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_086436;
L_08633C:
    l[8] = g[2095] + l[1];
    if (!(l[1] + g[2095] < 63)) goto L_086424;
L_086370:
    g[2108] = l[1] + g[2095];
    SEQUENCE_STEP(seq=g[2109], callback=0, index_var=g[2108], call_on_wrap=0, increment=0);
    GET_SPRITE_POSITION(g[2097], dest=[l[2], l[3]]);
    l[3] = &l[3] - 2;
    l[2] = &l[2] + 1;
    SPRITE_SEND_MESSAGE(6405, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(6405, 18, 0);
L_086424:
    l[1] = 12;
L_086436:
    (*(uint32_t*)(&l[1]))++;
    goto L_0862AA;
