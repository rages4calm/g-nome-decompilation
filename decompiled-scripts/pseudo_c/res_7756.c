/* G-NOME script resource #7756 (script ordinal 1681)
 * script-image virtual address (relative): 0x000AF2C6; size 0x36 (54 bytes)
 * file offset 0x000C897B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2354])) goto L_0AF2D8;
L_0AF2D6:
    return; /* halt */
L_0AF2D8:
    g[2354] = 1;
    SCHEDULE_CALLBACK(id=15, a1=7757, a2=500, arg4=0);
