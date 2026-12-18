/* G-NOME script resource #8884 (script ordinal 1973)
 * script-image virtual address (relative): 0x000CFD90; size 0xD2 (210 bytes)
 * file offset 0x000E9445; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[373] && l[1] == g[1])) goto L_0CFE02;
L_0CFDB8:
    if (!(!(g[2462]))) goto L_0CFDFC;
L_0CFDCA:
    script_314(8873, 2);
    g[2462] = 1;
L_0CFDFC:
    goto L_0CFE62;
L_0CFE02:
    if (!(l[0] == *(uint32_t*)(&g[263] + (0)*4) && GetProperty(l[1], 115) == 0)) goto L_0CFE62;
L_0CFE42:
    script_8318(2, 2);
