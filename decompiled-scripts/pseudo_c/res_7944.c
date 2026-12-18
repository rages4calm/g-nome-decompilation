/* G-NOME script resource #7944 (script ordinal 1695)
 * script-image virtual address (relative): 0x000B3ABA; size 0x190 (400 bytes)
 * file offset 0x000CD16F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_0B3ACC:
    if (!(l[0] < g[2240])) goto L_0B3C22;
L_0B3AE2:
    SEQUENCE_STEP(seq=7970, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 8);
    SEQUENCE_STEP(seq=7989, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 8);
    SEQUENCE_STEP(seq=8006, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 8);
    SEQUENCE_STEP(seq=8024, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 8);
    SEQUENCE_STEP(seq=8042, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 8);
    SEQUENCE_STEP(seq=8060, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SPRITE_SEND_MESSAGE(g[2394], 8);
    (*(uint32_t*)(&l[0]))++;
    goto L_0B3ACC;
L_0B3C22:
    SPRITE_SEND_MESSAGE(7967, 8);
    RES_CMD_DF(7969);
