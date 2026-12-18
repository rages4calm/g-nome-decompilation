/* G-NOME script resource #7941 (script ordinal 1692)
 * script-image virtual address (relative): 0x000B3806; size 0x6A (106 bytes)
 * file offset 0x000CCEBB; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2367] = 1;
    RES_CMD_75(7969);
    if (!(g[2056] != 0)) goto L_0B384C;
L_0B3836:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0B384C:
    g[2366] = 0;
    SCHEDULE_CALLBACK(id=12, a1=7942, a2=100, arg4=0);
