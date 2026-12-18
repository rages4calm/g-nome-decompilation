/* G-NOME script resource #2220 (script ordinal 695)
 * script-image virtual address (relative): 0x000356EC; size 0x162 (354 bytes)
 * file offset 0x0004EDA1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(g[973], 126);
    if (!(l[2])) goto L_03584E;
L_035722:
    l[3] = GetProperty(l[2], 115);
    script_334(75, 0, 0, 1);
    l[2] = ARRAY_GET(2216, l[3], 1);
    l[0] = ARRAY_GET(2216, l[3], 2) - 320;
    l[1] = ARRAY_GET(2216, l[3], 3) - 240;
    SPRITE_SEND_MESSAGE(l[2], 12, l[0], l[1], 0);
    SPRITE_SEND_MESSAGE(l[2], 18, 0);
