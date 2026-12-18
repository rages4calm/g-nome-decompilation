/* G-NOME script resource #6281 (script ordinal 1435)
 * script-image virtual address (relative): 0x000812F2; size 0x2D6 (726 bytes)
 * file offset 0x0009A9A7; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    if (!(g[2094])) goto L_08133C;
L_081314:
    g[2094] = 0;
    CALL_21160(0, 0);
L_08133C:
    CALL_A5F0(6307, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6309, 0, 0, array=[0, 0, 0, 0]);
    l[1] = 130 - 8;
    l[2] = -98 - 8;
    l[3] = 130 + 8;
    l[4] = 49 + 8;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
L_081410:
    if (!(l[0] < 8)) goto L_081580;
L_081426:
    l[1] = ARRAY_GET(6322, l[0], 2);
    l[2] = ARRAY_GET(6322, l[0], 3);
    l[3] = ARRAY_GET(6322, l[0], 4);
    l[4] = ARRAY_GET(6322, l[0], 5);
    l[5] = ARRAY_GET(6322, l[0], 6);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    SPRITE_SEND_MESSAGE(l[5], 8);
    (*(uint32_t*)(&l[0]))++;
    goto L_081410;
L_081580:
    SPRITE_SEND_MESSAGE(6299, 8);
    SPRITE_SEND_MESSAGE(6297, 8);
    RES_CMD_DF(6318);
