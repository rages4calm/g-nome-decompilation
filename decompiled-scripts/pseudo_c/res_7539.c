/* G-NOME script resource #7539 (script ordinal 1591)
 * script-image virtual address (relative): 0x000A2F72; size 0x1F2 (498 bytes)
 * file offset 0x000BC627; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(7578);
    if (!(g[2056] != 0)) goto L_0A2FA6;
L_0A2F90:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0A2FA6:
    g[2056] = 7551;
    if (!(g[1982])) goto L_0A3004;
L_0A2FC8:
    g[2186] = 7595;
    g[2188] = 7597;
    g[2187] = 7599;
    goto L_0A304C;
L_0A3004:
    g[2186] = 7596;
    g[2188] = 7598;
    g[2187] = 7600;
    g[1983] = 1;
L_0A304C:
    SPRITE_SEND_MESSAGE(6062, 12, 50, -159, 0);
    SPRITE_SEND_MESSAGE(6096, 12, 50, -130, 0);
    SPRITE_SEND_MESSAGE(6130, 12, 50, -73, 0);
    SPRITE_SEND_MESSAGE(6164, 12, 50, -37, 0);
    SPRITE_SEND_MESSAGE(6198, 12, 50, -2, 0);
    script_7543();
    g[2190] = 0;
