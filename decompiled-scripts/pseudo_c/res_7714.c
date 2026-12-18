/* G-NOME script resource #7714 (script ordinal 1639)
 * script-image virtual address (relative): 0x000A9EDC; size 0x496 (1174 bytes)
 * file offset 0x000C3591; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    CLEAR_CALLBACKS(id=15, mode=0);
    if (!(g[2346])) goto L_0A9F1C;
L_0A9F06:
    script_7738();
L_0A9F1C:
    g[2242] = 1;
    g[2348] = 0;
    CLEAR_CALLBACKS(id=12, mode=0);
    CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 0, 0, 0, 0);
    CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 0, 0, 0, 0);
    CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 0, 0, 0, 0);
    CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
L_0AA098:
    if (!(l[0] < 8)) goto L_0AA21E;
L_0AA0AE:
    l[1] = ARRAY_GET(7928, l[0], 2);
    l[2] = ARRAY_GET(7928, l[0], 3);
    l[3] = ARRAY_GET(7928, l[0], 4);
    l[4] = ARRAY_GET(7928, l[0], 5);
    l[5] = ARRAY_GET(7928, l[0], 6);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    if (!(l[5] != 0)) goto L_0AA20A;
L_0AA1EA:
    SPRITE_SEND_MESSAGE(l[5], 8);
L_0AA20A:
    (*(uint32_t*)(&l[0]))++;
    goto L_0AA098;
L_0AA21E:
    l[0] = 0;
L_0AA230:
    if (!(l[0] < 11)) goto L_0AA2BE;
L_0AA246:
    SEQUENCE_STEP(seq=7878, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 8);
    SEQUENCE_STEP(seq=7902, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 8);
    (*(uint32_t*)(&l[0]))++;
    goto L_0AA230;
L_0AA2BE:
    CALL_A5F0(8503, 0, 0, array=[0, 0, 0, 0]);
    GET_SPRITE_BOUNDS(8503, dest=[l[1], l[2], l[3], l[4]]);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    SPRITE_SEND_MESSAGE(8503, 8);
    SPRITE_SEND_MESSAGE(7767, 8);
    RES_CMD_DF(7787);
