/* G-NOME script resource #8095 (script ordinal 1720)
 * script-image virtual address (relative): 0x000B8F62; size 0xD6 (214 bytes)
 * file offset 0x000D2617; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(8114);
    if (!(g[2056] > 0)) goto L_0B8F96;
L_0B8F80:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0B8F96:
    g[2056] = 8096;
    g[2423] = 1;
    g[2408] = 1;
    if (!(l[0] >= 0)) goto L_0B8FFA;
L_0B8FE2:
    g[2409] = l[0];
    goto L_0B9022;
L_0B8FFA:
    if (!(g[2409] < 0)) goto L_0B9022;
L_0B9010:
    g[2409] = 0;
L_0B9022:
    script_8097();
