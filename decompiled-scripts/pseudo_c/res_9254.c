/* G-NOME script resource #9254 (script ordinal 2217)
 * script-image virtual address (relative): 0x000EDB02; size 0x208 (520 bytes)
 * file offset 0x001071B7; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(script_2080(l[0], l[1]) && l[1] == g[973])) goto L_0EDB6E;
L_0EDB36:
    script_314(9239, 1);
    g[987] = 17;
    goto L_0EDD0A;
L_0EDB6E:
    if (!(l[0] == g[349])) goto L_0EDD0A;
L_0EDB84:
    if (!(*(uint32_t*)(&g[13] + (1)*4) && GetProperty(*(uint32_t*)(&g[13] + (1)*4), 78) == g[3])) goto L_0EDBF4;
L_0EDBC4:
    script_2343(*(uint32_t*)(&g[13] + (1)*4), g[973], 5);
    goto L_0EDCF8;
L_0EDBF4:
    if (!(*(uint32_t*)(&g[13] + (0)*4) && GetProperty(*(uint32_t*)(&g[13] + (0)*4), 78) == g[3])) goto L_0EDC64;
L_0EDC34:
    script_2343(*(uint32_t*)(&g[13] + (0)*4), g[973], 5);
    goto L_0EDCF8;
L_0EDC64:
    if (!(*(uint32_t*)(&g[13] + (2)*4) && GetProperty(*(uint32_t*)(&g[13] + (2)*4), 78) == g[3])) goto L_0EDCD4;
L_0EDCA4:
    script_2343(*(uint32_t*)(&g[13] + (2)*4), g[973], 5);
    goto L_0EDCF8;
L_0EDCD4:
    script_2343(g[3], g[973], 5);
L_0EDCF8:
    g[987] = 17;
