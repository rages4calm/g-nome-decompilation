/* G-NOME script resource #2249 (script ordinal 724)
 * script-image virtual address (relative): 0x0003A266; size 0x54 (84 bytes)
 * file offset 0x0005391B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1828] == 1)) goto L_03A294;
L_03A27C:
    SCHEDULE_CALLBACK(id=9, a1=2245, a2=100, arg4=0);
    goto L_03A2BA;
L_03A294:
    g[1828] = -1;
    SCHEDULE_CALLBACK(id=9, a1=2247, a2=l[0], arg4=0);
