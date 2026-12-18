/* G-NOME script resource #7608 (script ordinal 1621)
 * script-image virtual address (relative): 0x000A6D98; size 0x32A (810 bytes)
 * file offset 0x000C044D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = g[2191];
    l[0] = 0;
L_0A6DCE:
    if (!(l[0] < 8)) goto L_0A6E58;
L_0A6DE4:
    l[8] = ARRAY_GET(7710, l[0], 6);
    if (!(l[8] != 0)) goto L_0A6E44;
L_0A6E24:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0A6E44:
    (*(uint32_t*)(&l[0]))++;
    goto L_0A6DCE;
L_0A6E58:
    l[0] = 0;
L_0A6E6A:
    if (!(l[0] < 8)) goto L_0A707A;
L_0A6E80:
    l[2] = ARRAY_GET(7710, l[0], 0);
    l[3] = ARRAY_GET(7710, l[0], 1);
    l[4] = ARRAY_GET(7710, l[0], 2);
    l[5] = ARRAY_GET(7710, l[0], 3);
    l[6] = ARRAY_GET(7710, l[0], 4);
    l[7] = ARRAY_GET(7710, l[0], 5);
    if (!(l[1] < g[2196])) goto L_0A7056;
L_0A6F92:
    SEQUENCE_STEP(seq=7648, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = (l[6] - l[4]) / 2 - 4;
    SPRITE_SEND_MESSAGE(g[2192], 12, l[2] - l[9], l[3] + 9, 0);
    SPRITE_SEND_MESSAGE(g[2192], 18, 0);
    ARRAY_SET(7710, g[2192], l[0], 6);
    goto L_0A7058;
L_0A7056:
    nop();
L_0A7058:
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&l[1]))++;
    goto L_0A6E6A;
L_0A707A:
    SPRITE_SEND_MESSAGE(7629, 18, 0);
    SPRITE_SEND_MESSAGE(7631, 18, 0);
