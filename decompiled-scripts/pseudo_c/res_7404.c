/* G-NOME script resource #7404 (script ordinal 1563)
 * script-image virtual address (relative): 0x0009F350; size 0x3FA (1018 bytes)
 * file offset 0x000B8A05; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2056] = 7406;
    l[2] = 1;
    SPRITE_SEND_MESSAGE(7408, 18, 0);
    l[0] = 0;
    g[2171] = 0;
    g[2172] = 0;
L_09F3CE:
    if (!(l[0] < 7)) goto L_09F498;
L_09F3E4:
    l[1] = ARRAY_GET(7407, l[0], 0);
    if (!(l[1] == g[2141])) goto L_09F484;
L_09F424:
    g[2171] = ARRAY_GET(7407, l[0], 1);
    g[2172] = l[0];
    l[1] = l[0];
    l[0] = 7;
L_09F484:
    (*(uint32_t*)(&l[0]))++;
    goto L_09F3CE;
L_09F498:
    if (!(g[2171] == 0)) goto L_09F4D2;
L_09F4AE:
    g[2171] = 7410;
    l[2] = 0;
L_09F4D2:
    SPRITE_SEND_MESSAGE(g[2171], 18, 0);
    if (!(l[2])) goto L_09F74A;
L_09F506:
    l[3] = GetProperty(g[973], 11);
    nop();
    nop();
    l[4] = ARRAY_GET(7407, l[1], 2);
    l[5] = ARRAY_GET(7407, l[1], 3);
    l[6] = ARRAY_GET(7407, l[1], 4);
    l[7] = ARRAY_GET(7407, l[1], 5);
    l[8] = ARRAY_GET(7407, l[1], 6);
    l[9] = ARRAY_GET(7407, l[1], 7);
    l[14] = ARRAY_GET(7407, l[1], 8);
    script_2540(l[14], l[3], l[4], l[5], l[6], l[7], l[8], l[9], 200, 200, &l[12], &l[13]);
    l[10] = 0 - l[12] + 100;
    l[11] = -30 - l[13] + 100;
    SPRITE_SEND_MESSAGE(7384, 12, l[10], l[11], 0);
    SPRITE_SEND_MESSAGE(7384, 18, 0);
    SCHEDULE_CALLBACK(id=12, a1=7405, a2=200, arg4=1);
