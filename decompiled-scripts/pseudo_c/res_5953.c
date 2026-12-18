/* G-NOME script resource #5953 (script ordinal 1356)
 * script-image virtual address (relative): 0x0007A7C0; size 0xC0 (192 bytes)
 * file offset 0x00093E75; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_5955(l[2]);
    script_5956();
    script_5957();
    if (!(l[1] == 0)) goto L_07A82E;
L_07A81C:
    l[1] = 10000;
L_07A82E:
    script_5952(l[1]);
    script_314(317, GetProperty(g[973], 115) + 1);
