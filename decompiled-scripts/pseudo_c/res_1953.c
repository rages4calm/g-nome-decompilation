/* G-NOME script resource #1953 (script ordinal 450)
 * script-image virtual address (relative): 0x000229C2; size 0x220 (544 bytes)
 * file offset 0x0003C077; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1809] == 2)) goto L_0229FA;
L_0229D8:
    DSPauseAudio(1);
    AUDIO_STOP_CD();
    END_GAME_PROMPT();
    return; /* halt */
L_0229FA:
    if (!(g[1809] || g[978])) goto L_022AF6;
L_022A16:
    if (!(g[973])) goto L_022A70;
L_022A26:
    script_1225();
    script_331(g[973]);
    script_1222(g[973]);
L_022A70:
    if (!(g[982])) goto L_022A98;
L_022A80:
    g[1845] = 1;
    goto L_022AC0;
L_022A98:
    if (!(g[1845] != 3)) goto L_022AC0;
L_022AAE:
    g[1845] = 2;
L_022AC0:
    Pause3D(1);
    script_2369();
    goto L_022BE2;
L_022AF6:
    if (!(g[1807])) goto L_022B24;
L_022B06:
    script_1927();
    return; /* halt */
    goto L_022BE2;
L_022B24:
    if (!(l[0] == 71)) goto L_022B52;
L_022B3A:
    g[1809] = 2;
    goto L_022B64;
L_022B52:
    g[1809] = 1;
L_022B64:
    script_343();
    script_334(131, 1, 1, 0);
    script_2558(4);
    SPRITE_SEND_MESSAGE(1998, 18, 0);
