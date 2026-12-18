/* G-NOME script resource #1956 (script ordinal 453)
 * script-image virtual address (relative): 0x00022C86; size 0xFA (250 bytes)
 * file offset 0x0003C33B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 0) < 100)) goto L_022D22;
L_022CB0:
    l[0] = getCurrentAnimationType(g[973]);
    if (!(l[0] != 2 && l[0] != 3 && l[0] != 11)) goto L_022D22;
L_022D08:
    script_1747(g[973]);
L_022D22:
    script_334(136, 1, 1, 1);
    script_2064(g[973], GetProperty(g[973], 35));
    nop();
