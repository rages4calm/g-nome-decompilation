/* G-NOME script resource #7260 (script ordinal 1524)
 * script-image virtual address (relative): 0x0009AE2E; size 0x5A0 (1440 bytes)
 * file offset 0x000B44E3; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
    if (!(g[2167])) goto L_09B3A6;
L_09AE4C:
    SPRITE_SEND_MESSAGE(7299, 18, 0);
    SPRITE_SEND_MESSAGE(g[2165], 12, -90, -100, 0);
    SPRITE_SEND_MESSAGE(g[2165], 18, 0);
    l[0] = 1;
    l[1] = ARRAY_HEADER_FIELD(g[2167], 0);
L_09AEFC:
    if (!(l[0] < l[1])) goto L_09B3A6;
L_09AF12:
    l[2] = ARRAY_GET(g[2167], l[0], 0);
    l[3] = ARRAY_GET(g[2167], l[0], 1);
    if (!(g[2152] == 3 && l[3] == 0)) goto L_09AFB4;
L_09AF8E:
    l[2] = GetProperty(g[973], 11);
L_09AFB4:
    l[4] = ARRAY_GET(6961, g[2141], 0);
    l[5] = ARRAY_GET(6961, g[2141], 1);
    l[6] = ARRAY_GET(6961, g[2141], 2);
    l[7] = ARRAY_GET(6961, g[2141], 3);
    l[8] = ARRAY_GET(6961, g[2141], 4);
    l[9] = ARRAY_GET(6961, g[2141], 5);
    script_2540(g[2166], l[2], l[4], l[5], l[6], l[7], l[8], l[9], 200, 200, &l[10], &l[11]);
    if (!(l[3] == 0)) goto L_09B1C4;
L_09B118:
    if (!(l[10] > 193)) goto L_09B146;
L_09B12E:
    l[10] = 193;
    goto L_09B16E;
L_09B146:
    if (!(l[10] < 7)) goto L_09B16E;
L_09B15C:
    l[10] = 7;
L_09B16E:
    if (!(l[11] > 193)) goto L_09B19C;
L_09B184:
    l[11] = 193;
    goto L_09B1C4;
L_09B19C:
    if (!(l[11] < 7)) goto L_09B1C4;
L_09B1B2:
    l[11] = 7;
L_09B1C4:
    l[12] = -90 - l[10] + 100 + g[2154];
    l[13] = -100 - l[11] + 100 + g[2155];
    l[17] = 0;
    if (!(l[3] == 0)) goto L_09B264;
L_09B238:
    l[17] = 7384;
    l[12] = &l[12] + 4;
    goto L_09B316;
L_09B264:
    if (!(l[3] == 1)) goto L_09B292;
L_09B27A:
    l[17] = 7386;
    goto L_09B316;
L_09B292:
    if (!(l[3] == 2)) goto L_09B2C0;
L_09B2A8:
    l[17] = 7388;
    goto L_09B316;
L_09B2C0:
    if (!(l[3] == 3)) goto L_09B2EE;
L_09B2D6:
    l[17] = 7390;
    goto L_09B316;
L_09B2EE:
    if (!(l[3] == 4)) goto L_09B316;
L_09B304:
    l[17] = 7392;
L_09B316:
    l[12] = &l[12] - 4;
    if (!(l[17] != 0)) goto L_09B392;
L_09B340:
    SPRITE_SEND_MESSAGE(l[17], 12, l[12], l[13], 0);
    SPRITE_SEND_MESSAGE(l[17], 18, 0);
L_09B392:
    (*(uint32_t*)(&l[0]))++;
    goto L_09AEFC;
L_09B3A6:
    if (!(g[2152] == 3)) goto L_09B3CE;
L_09B3BC:
    SCHEDULE_CALLBACK(id=12, a1=7261, a2=200, arg4=1);
