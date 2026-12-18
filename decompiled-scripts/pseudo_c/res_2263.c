/* G-NOME script resource #2263 (script ordinal 727)
 * script-image virtual address (relative): 0x0003A728; size 0x126 (294 bytes)
 * file offset 0x00053DDD; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0])) goto L_03A7D4;
L_03A738:
    if (!(g[1809])) goto L_03A75E;
L_03A748:
    script_1954();
L_03A75E:
    SET_SPRITE_LEVEL(2260, 10000);
    SPRITE_SEND_MESSAGE(2260, 18, 0);
    script_2558(11);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
    goto L_03A834;
L_03A7D4:
    SPRITE_SEND_MESSAGE(2260, 8);
    script_2560(g[973]);
    CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
L_03A834:
    DSPauseAudio(l[0]);
