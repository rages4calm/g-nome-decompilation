/* G-NOME script resource #1966 (script ordinal 463)
 * script-image virtual address (relative): 0x000233B2; size 0xEC (236 bytes)
 * file offset 0x0003CA67; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 0) < 200)) goto L_02349E;
L_0233DC:
    if (!(GetProperty(g[973], 0) >= 100)) goto L_023430;
L_023406:
    script_334(114, 1, 1, 1);
L_023430:
    l[0] = GetProperty(g[973], 24);
    SetTargetAxisAngle(g[973], l[0], 2);
    SetTargetTwistAngle(g[973], 0, 24);
