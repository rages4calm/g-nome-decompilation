/* G-NOME script resource #7553 (script ordinal 1605)
 * script-image virtual address (relative): 0x000A4B8E; size 0x324 (804 bytes)
 * file offset 0x000BE243; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = g[2182];
    l[0] = 0;
L_0A4BC4:
    if (!(l[0] < 8)) goto L_0A4C4E;
L_0A4BDA:
    l[8] = ARRAY_GET(7581, l[0], 6);
    if (!(l[8] != 0)) goto L_0A4C3A;
L_0A4C1A:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0A4C3A:
    (*(uint32_t*)(&l[0]))++;
    goto L_0A4BC4;
L_0A4C4E:
    l[0] = 0;
L_0A4C60:
    if (!(l[0] < 8)) goto L_0A4E6A;
L_0A4C76:
    l[2] = ARRAY_GET(7581, l[0], 0);
    l[3] = ARRAY_GET(7581, l[0], 1);
    l[4] = ARRAY_GET(7581, l[0], 2);
    l[5] = ARRAY_GET(7581, l[0], 3);
    l[6] = ARRAY_GET(7581, l[0], 4);
    l[7] = ARRAY_GET(7581, l[0], 5);
    if (!(l[1] < g[2189])) goto L_0A4E46;
L_0A4D88:
    SEQUENCE_STEP(seq=7579, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = (l[6] - l[4]) / 2 - 8;
    SPRITE_SEND_MESSAGE(g[2183], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2183], 18, 0);
    ARRAY_SET(7581, g[2183], l[0], 6);
    goto L_0A4E48;
L_0A4E46:
    nop();
L_0A4E48:
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&l[1]))++;
    goto L_0A4C60;
L_0A4E6A:
    SPRITE_SEND_MESSAGE(7572, 18, 0);
    SPRITE_SEND_MESSAGE(7574, 18, 0);
