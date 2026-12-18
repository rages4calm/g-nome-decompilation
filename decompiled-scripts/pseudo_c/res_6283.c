/* G-NOME script resource #6283 (script ordinal 1437)
 * script-image virtual address (relative): 0x000819E2; size 0x324 (804 bytes)
 * file offset 0x0009B097; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = g[2089];
    l[0] = 0;
L_081A18:
    if (!(l[0] < 8)) goto L_081AA2;
L_081A2E:
    l[8] = ARRAY_GET(6322, l[0], 6);
    if (!(l[8] != 0)) goto L_081A8E;
L_081A6E:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_081A8E:
    (*(uint32_t*)(&l[0]))++;
    goto L_081A18;
L_081AA2:
    l[0] = 0;
L_081AB4:
    if (!(l[0] < 8)) goto L_081CBE;
L_081ACA:
    l[2] = ARRAY_GET(6322, l[0], 0);
    l[3] = ARRAY_GET(6322, l[0], 1);
    l[4] = ARRAY_GET(6322, l[0], 2);
    l[5] = ARRAY_GET(6322, l[0], 3);
    l[6] = ARRAY_GET(6322, l[0], 4);
    l[7] = ARRAY_GET(6322, l[0], 5);
    if (!(l[1] < 20)) goto L_081C9A;
L_081BDC:
    SEQUENCE_STEP(seq=6321, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = (l[6] - l[4]) / 2 - 4;
    SPRITE_SEND_MESSAGE(g[2090], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2090], 18, 0);
    ARRAY_SET(6322, g[2090], l[0], 6);
    goto L_081C9C;
L_081C9A:
    nop();
L_081C9C:
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&l[1]))++;
    goto L_081AB4;
L_081CBE:
    SPRITE_SEND_MESSAGE(6307, 18, 0);
    SPRITE_SEND_MESSAGE(6309, 18, 0);
