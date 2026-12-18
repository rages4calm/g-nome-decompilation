/* G-NOME script resource #8094 (script ordinal 1719)
 * script-image virtual address (relative): 0x000B8E8C; size 0xD6 (214 bytes)
 * file offset 0x000D2541; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(8114);
    if (!(g[2056] > 0)) goto L_0B8EC0;
L_0B8EAA:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0B8EC0:
    g[2056] = 8096;
    g[2423] = 1;
    g[2408] = 3;
    if (!(l[0] >= 0)) goto L_0B8F24;
L_0B8F0C:
    g[2409] = l[0];
    goto L_0B8F4C;
L_0B8F24:
    if (!(g[2409] < 0)) goto L_0B8F4C;
L_0B8F3A:
    g[2409] = 0;
L_0B8F4C:
    script_8097();
