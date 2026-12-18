/* G-NOME script resource #9260 (script ordinal 2223)
 * script-image virtual address (relative): 0x000EDF86; size 0x11A (282 bytes)
 * file offset 0x0010763B; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0EE0A0;
L_0EDF9C:
    if (!(*(uint32_t*)(&g[13] + (1)*4))) goto L_0EDFD8;
L_0EDFB2:
    SetUpdateScript(*(uint32_t*)(&g[13] + (1)*4), 1723);
L_0EDFD8:
    script_2130(*(uint32_t*)(&g[625] + (1)*4));
    if (!(script_1668(*(uint32_t*)(&g[13] + (2)*4), 3) == 197 || script_1668(*(uint32_t*)(&g[13] + (2)*4), 6) == 147)) goto L_0EE0A0;
L_0EE052:
    script_324(*(uint32_t*)(&g[13] + (1)*4), 9, 284);
    script_324(g[3], 14, 0);
