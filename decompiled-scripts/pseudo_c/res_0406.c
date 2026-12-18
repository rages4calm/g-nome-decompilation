/* G-NOME script resource #406 (script ordinal 116)
 * script-image virtual address (relative): 0x00006D32; size 0x150 (336 bytes)
 * file offset 0x000203E7; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 54);
    l[2] = GetProperty(l[0], 113);
    if (!(GetProperty(l[0], 0) >= 100)) goto L_006E0A;
L_006DA8:
    if (!(GetProperty(l[0], 78) > 0)) goto L_006E0A;
L_006DD2:
    l[1] = GetProperty(GetProperty(l[0], 78), 54);
L_006E0A:
    l[1] = l[1] % 8;
    if (!(*(uint32_t*)(&g[1225] + (l[1])*4) == l[2])) goto L_006E50;
L_006E3E:
    return 0; /* VM result state+0x3e1f */
    goto L_006E82;
L_006E50:
    script_409(l[0], *(uint32_t*)(&g[1225] + (l[1])*4));
    return 1; /* VM result state+0x3e1f */
