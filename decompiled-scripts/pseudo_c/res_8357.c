/* G-NOME script resource #8357 (script ordinal 1809)
 * script-image virtual address (relative): 0x000C2698; size 0xBA (186 bytes)
 * file offset 0x000DBD4D; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[2073] & 1;
    nop();
    nop();
    ARRAY_SET(8613, 8615, 0, 0);
    script_8353(0, 1, 1);
    if (!(g[2056] != 0)) goto L_0C2740;
L_0C2718:
    CALL_SCRIPT_INDIRECT(g[2056]);
    g[2056] = 0;
L_0C2740:
    g[2152] = 0;
