/* G-NOME script resource #1942 (script ordinal 439)
 * script-image virtual address (relative): 0x00022262; size 0x102 (258 bytes)
 * file offset 0x0003B917; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[973] && GetProperty(g[973], 0) >= 100)) goto L_0222DC;
L_022296:
    script_334(119, 1, 1, 0);
    script_1943();
    goto L_022364;
L_0222DC:
    if (!(g[973] && !(g[1826]) && GetProperty(g[973], 126))) goto L_022364;
L_022316:
    script_334(119, 1, 1, 0);
    script_2226(g[973], g[982], 0);
