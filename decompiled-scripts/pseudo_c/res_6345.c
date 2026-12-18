/* G-NOME script resource #6345 (script ordinal 1472)
 * script-image virtual address (relative): 0x000855FA; size 0x642 (1602 bytes)
 * file offset 0x0009ECAF; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = g[2095];
    l[0] = 0;
L_085630:
    if (!(l[0] < 12)) goto L_0857DA;
L_085646:
    l[8] = ARRAY_GET(6418, l[0], 6);
    if (!(l[8] != 0)) goto L_0856A6;
L_085686:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0856A6:
    l[8] = ARRAY_GET(6418, l[0], 7);
    if (!(l[8] != 0)) goto L_085706;
L_0856E6:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_085706:
    l[8] = ARRAY_GET(6418, l[0], 8);
    if (!(l[8] != 0)) goto L_085766;
L_085746:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_085766:
    l[8] = ARRAY_GET(6418, l[0], 9);
    if (!(l[8] != 0)) goto L_0857C6;
L_0857A6:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0857C6:
    (*(uint32_t*)(&l[0]))++;
    goto L_085630;
L_0857DA:
    l[0] = 0;
L_0857EC:
    if (!(l[0] < 12)) goto L_085BF4;
L_085802:
    l[2] = ARRAY_GET(6418, l[0], 0);
    l[3] = ARRAY_GET(6418, l[0], 1);
    l[4] = ARRAY_GET(6418, l[0], 2);
    l[5] = ARRAY_GET(6418, l[0], 3);
    l[6] = ARRAY_GET(6418, l[0], 4);
    l[7] = ARRAY_GET(6418, l[0], 5);
    if (!(l[1] < 63)) goto L_085BD0;
L_085914:
    SEQUENCE_STEP(seq=6410, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = (l[6] - l[4]) / 2 - 6;
    SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2097], 18, 0);
    ARRAY_SET(6418, g[2097], l[0], 6);
    SEQUENCE_STEP(seq=6412, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = &l[9] + (l[2] - 41);
    SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2097], 18, 0);
    ARRAY_SET(6418, g[2097], l[0], 7);
    SEQUENCE_STEP(seq=6414, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = &l[9] - 77;
    SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2097], 18, 0);
    ARRAY_SET(6418, g[2097], l[0], 8);
    SEQUENCE_STEP(seq=6416, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = &l[9] - 76;
    SPRITE_SEND_MESSAGE(g[2097], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2097], 18, 0);
    ARRAY_SET(6418, g[2097], l[0], 9);
    goto L_085BD2;
L_085BD0:
    nop();
L_085BD2:
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&l[1]))++;
    goto L_0857EC;
L_085BF4:
    SPRITE_SEND_MESSAGE(6394, 18, 0);
    SPRITE_SEND_MESSAGE(6396, 18, 0);
