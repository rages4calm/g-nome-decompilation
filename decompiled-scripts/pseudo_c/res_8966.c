/* G-NOME script resource #8966 (script ordinal 2024)
 * script-image virtual address (relative): 0x000D5462; size 0xCA (202 bytes)
 * file offset 0x000EEB17; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == *(uint32_t*)(&g[33] + (4)*4))) goto L_0D54BA;
L_0D547E:
    script_8968(*(uint32_t*)(&g[33] + (4)*4), 0, 0);
    g[983] = 12;
L_0D54BA:
    if (!(l[0] && l[0] == g[345] && g[1] && GetProperty(g[345], 113) == GetProperty(g[1], 113))) goto L_0D552C;
L_0D551E:
    (*(uint32_t*)(&g[707]))++;
