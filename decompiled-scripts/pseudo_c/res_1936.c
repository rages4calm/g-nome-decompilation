/* G-NOME script resource #1936 (script ordinal 433)
 * script-image virtual address (relative): 0x00021F4E; size 0x16C (364 bytes)
 * file offset 0x0003B603; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 78);
    if (!(GetProperty(g[973], 0) >= 100 && l[0])) goto L_022052;
L_021FA8:
    SetProperty(g[973], 113, GetProperty(l[0], 113));
    script_334(79, 0, 0, 1);
    if (!(g[992])) goto L_02204C;
L_02201A:
    CALL_SCRIPT_INDIRECT(g[992], g[973], GetProperty(g[973], 113));
L_02204C:
    goto L_02209A;
L_022052:
    if (!(script_406(g[973]))) goto L_02209A;
L_022070:
    script_334(79, 0, 0, 1);
L_02209A:
    script_874(g[973], 26);
