/* G-NOME script resource #8233 (script ordinal 1750)
 * script-image virtual address (relative): 0x000BDCAA; size 0x348 (840 bytes)
 * file offset 0x000D735F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = g[2424];
    l[0] = 0;
L_0BDCE0:
    if (!(l[0] < 8 && l[0] <= g[2428])) goto L_0BDD7C;
L_0BDD08:
    l[8] = ARRAY_GET(8260, l[0], 6);
    if (!(l[8] != 0)) goto L_0BDD68;
L_0BDD48:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0BDD68:
    (*(uint32_t*)(&l[0]))++;
    goto L_0BDCE0;
L_0BDD7C:
    l[0] = 0;
L_0BDD8E:
    if (!(l[0] < 8 && l[0] <= g[2428])) goto L_0BDFAA;
L_0BDDB6:
    l[2] = ARRAY_GET(8260, l[0], 0);
    l[3] = ARRAY_GET(8260, l[0], 1);
    l[4] = ARRAY_GET(8260, l[0], 2);
    l[5] = ARRAY_GET(8260, l[0], 3);
    l[6] = ARRAY_GET(8260, l[0], 4);
    l[7] = ARRAY_GET(8260, l[0], 5);
    if (!(l[1] < g[2428])) goto L_0BDF86;
L_0BDEC8:
    SEQUENCE_STEP(seq=8258, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = (l[6] - l[4]) / 2 - 12;
    SPRITE_SEND_MESSAGE(g[2425], 12, l[2] - l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2425], 18, 0);
    ARRAY_SET(8260, g[2425], l[0], 6);
    goto L_0BDF88;
L_0BDF86:
    nop();
L_0BDF88:
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&l[1]))++;
    goto L_0BDD8E;
L_0BDFAA:
    SPRITE_SEND_MESSAGE(8248, 18, 0);
    SPRITE_SEND_MESSAGE(8250, 18, 0);
