/* G-NOME script resource #7269 (script ordinal 1533)
 * script-image virtual address (relative): 0x0009BF08; size 0x72 (114 bytes)
 * file offset 0x000B55BD; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(7370);
    if (!(g[2056] > 0)) goto L_09BF3C;
L_09BF26:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_09BF3C:
    g[2056] = 7270;
    script_7256();
    script_7271();
