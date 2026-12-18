/* G-NOME script resource #1976 (script ordinal 473)
 * script-image virtual address (relative): 0x00023FF8; size 0x10E (270 bytes)
 * file offset 0x0003D6AD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = CheckActionState(2544, 2546, 0, g[1854] + 2, g[1857]);
    l[1] = CheckActionState(2544, 2546, 1, g[1854] + 2, g[1857]);
    if (!(l[0] == 1 || l[1] == 1)) goto L_0240E2;
L_024094:
    if (!(l[0] == 1)) goto L_0240C6;
L_0240AA:
    script_1972();
    goto L_0240DC;
L_0240C6:
    script_1973();
L_0240DC:
    goto L_024106;
L_0240E2:
    SetProperty(g[973], 37, 0);
