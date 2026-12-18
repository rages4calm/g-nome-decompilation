/* G-NOME script resource #7262 (script ordinal 1526)
 * script-image virtual address (relative): 0x0009B6AC; size 0x248 (584 bytes)
 * file offset 0x000B4D61; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
    if (!(g[2167])) goto L_09B8F4;
L_09B6CA:
    l[0] = ARRAY_GET(g[2167], g[2168], 0);
    l[1] = ARRAY_GET(g[2167], g[2168], 1);
    l[2] = ARRAY_GET(6961, g[2141], 0);
    l[3] = ARRAY_GET(6961, g[2141], 1);
    l[4] = ARRAY_GET(6961, g[2141], 2);
    l[5] = ARRAY_GET(6961, g[2141], 3);
    l[6] = ARRAY_GET(6961, g[2141], 4);
    l[7] = ARRAY_GET(6961, g[2141], 5);
    script_2540(g[2166], l[0], l[2], l[3], l[4], l[5], l[6], l[7], 200, 200, &l[8], &l[9]);
    l[10] = -90 - l[8] + 100 + g[2154];
    l[11] = -100 - l[9] + 100 + g[2155];
    SPRITE_SEND_MESSAGE(7394, 12, l[10], l[11], 0);
    SET_SPRITE_QUEUE(sprite=7394, queue=7402, mode=0);
