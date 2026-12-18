/* G-NOME script resource #7548 (script ordinal 1600)
 * script-image virtual address (relative): 0x000A3DFA; size 0x80 (128 bytes)
 * file offset 0x000BD4AF; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1982]))) goto L_0A3E24;
L_0A3E0C:
    script_8350();
    return; /* halt */
L_0A3E24:
    if (!(g[1983])) goto L_0A3E5A;
L_0A3E34:
    g[1983] = 0;
    SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
    goto L_0A3E7A;
L_0A3E5A:
    g[1983] = 1;
    SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
