/* G-NOME script resource #7760 (script ordinal 1685)
 * script-image virtual address (relative): 0x000AF7BC; size 0x188 (392 bytes)
 * file offset 0x000C8E71; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = -136;
    l[3] = 16;
    l[0] = 0;
    l[1] = g[2341];
L_0AF806:
    if (!(l[0] < g[2340] && l[0] < 11)) goto L_0AF944;
L_0AF82E:
    SEQUENCE_STEP(seq=7878, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2236], 18, 0);
    SEQUENCE_STEP(seq=7902, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2236], 12, l[2] - 50, l[3], 0);
    SPRITE_SEND_MESSAGE(g[2236], 18, 0);
    l[1] = script_7761(l[1]);
    l[3] = &l[3] + 12;
    (*(uint32_t*)(&l[0]))++;
    goto L_0AF806;
