/* G-NOME script resource #7261 (script ordinal 1525)
 * script-image virtual address (relative): 0x0009B3CE; size 0x2DE (734 bytes)
 * file offset 0x000B4A83; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = GetProperty(g[973], 11);
    l[0] = ARRAY_GET(6961, g[2141], 0);
    l[1] = ARRAY_GET(6961, g[2141], 1);
    l[2] = ARRAY_GET(6961, g[2141], 2);
    l[3] = ARRAY_GET(6961, g[2141], 3);
    l[4] = ARRAY_GET(6961, g[2141], 4);
    l[5] = ARRAY_GET(6961, g[2141], 5);
    script_2540(g[2166], l[6], l[0], l[1], l[2], l[3], l[4], l[5], 200, 200, &l[7], &l[8]);
    if (!(l[7] > 193)) goto L_09B570;
L_09B558:
    l[7] = 193;
    goto L_09B598;
L_09B570:
    if (!(l[7] < 7)) goto L_09B598;
L_09B586:
    l[7] = 7;
L_09B598:
    if (!(l[8] > 193)) goto L_09B5C6;
L_09B5AE:
    l[8] = 193;
    goto L_09B5EE;
L_09B5C6:
    if (!(l[8] < 7)) goto L_09B5EE;
L_09B5DC:
    l[8] = 7;
L_09B5EE:
    l[9] = -90 - l[7] + 100 + g[2154];
    l[10] = -100 - l[8] + 100 + g[2155];
    SPRITE_SEND_MESSAGE(7384, 8);
    SPRITE_SEND_MESSAGE(7384, 12, l[9], l[10], 0);
    SPRITE_SEND_MESSAGE(7384, 18, 0);
