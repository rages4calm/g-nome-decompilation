/* G-NOME script resource #8148 (script ordinal 1731)
 * script-image virtual address (relative): 0x000BAC86; size 0xD6 (214 bytes)
 * file offset 0x000D433B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(8195);
    if (!(g[2056] > 0)) goto L_0BACBA;
L_0BACA4:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0BACBA:
    g[2056] = 8149;
    g[2423] = 1;
    g[2408] = 0;
    if (!(l[0] >= 0)) goto L_0BAD1E;
L_0BAD06:
    g[2409] = l[0];
    goto L_0BAD46;
L_0BAD1E:
    if (!(g[2409] < 0)) goto L_0BAD46;
L_0BAD34:
    g[2409] = 0;
L_0BAD46:
    script_8150();
