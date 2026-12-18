/* G-NOME script resource #356 (script ordinal 67)
 * script-image virtual address (relative): 0x00003A56; size 0xA8 (168 bytes)
 * file offset 0x0001D10B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1220] == 1)) goto L_003AD0;
L_003A6C:
    if (!(g[1811])) goto L_003AA6;
L_003A7C:
    script_379(g[973], g[1219], 2019);
    goto L_003ACA;
L_003AA6:
    script_379(g[973], g[1219], 12);
L_003ACA:
    goto L_003AE8;
L_003AD0:
    if (!(g[1220] == 2)) goto L_003AE8;
L_003AE6:
    nop();
L_003AE8:
    script_350();
