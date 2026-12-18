/* G-NOME script resource #7551 (script ordinal 1603)
 * script-image virtual address (relative): 0x000A3F26; size 0x688 (1672 bytes)
 * file offset 0x000BD5DB; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    ARRAY_SET(8619, 8620, 0, 0);
    CALL_A5F0(7572, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(7574, 0, 0, array=[0, 0, 0, 0]);
    l[1] = 9 - 8;
    l[2] = -169 - 8;
    l[3] = 9 + 8;
    l[4] = -21 + 8;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    GET_SPRITE_BOUNDS(7591, dest=[l[1], l[2], l[3], l[4]]);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    script_7719();
L_0A4094:
    if (!(l[0] < 8)) goto L_0A41E4;
L_0A40AA:
    l[1] = ARRAY_GET(7581, l[0], 2);
    l[2] = ARRAY_GET(7581, l[0], 3);
    l[3] = ARRAY_GET(7581, l[0], 4);
    l[4] = ARRAY_GET(7581, l[0], 5);
    l[5] = ARRAY_GET(7581, l[0], 6);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    (*(uint32_t*)(&l[0]))++;
    goto L_0A4094;
L_0A41E4:
    SPRITE_SEND_MESSAGE(7564, 8);
    CALL_A5F0(6062, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6096, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6130, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6164, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6198, 0, 0, array=[0, 0, 0, 0]);
    SPRITE_SEND_MESSAGE(7562, 8);
    RES_CMD_DF(8506);
    RES_CMD_DF(7578);
    if (!(g[2190])) goto L_0A4406;
L_0A4302:
    if (!(g[2430] == 1)) goto L_0A4348;
L_0A4318:
    ARRAY_SET(8619, 8620, 0, 0);
    goto L_0A4372;
L_0A4348:
    ARRAY_SET(8619, 8621, 1, 0);
L_0A4372:
    script_8310();
    if (!(g[2430] != 1)) goto L_0A4406;
L_0A439E:
    nop();
    l[6] = 0;
L_0A43B2:
    if (!(l[6] < 2)) goto L_0A4406;
L_0A43C8:
    SEQUENCE_STEP(seq=8576, callback=0, index_var=l[6], call_on_wrap=0, increment=0);
    *(uint32_t*)(&g[2061] + l[6]*4) = 0;
    (*(uint32_t*)(&l[6]))++;
    goto L_0A43B2;
L_0A4406:
    if (!(g[2190])) goto L_0A45AE;
L_0A4416:
    if (!(g[2353])) goto L_0A447A;
L_0A4426:
    CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 7720, 0, 7719, 0);
    CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
L_0A447A:
    CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 7721, 0, 7719, 0);
    CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 7722, 0, 7719, 0);
    CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 7723, 0, 7719, 0);
    CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
    CALL_A5F0(0, 0, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
    g[2190] = 0;
