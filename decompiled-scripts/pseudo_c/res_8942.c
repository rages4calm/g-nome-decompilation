/* G-NOME script resource #8942 (script ordinal 2011)
 * script-image virtual address (relative): 0x000D3F82; size 0xF8 (248 bytes)
 * file offset 0x000ED637; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(*(uint32_t*)(&g[33] + (0)*4)))) goto L_0D3FC0;
L_0D3F9A:
    SetUpdateScript(l[0], 1723);
    goto L_0D405A;
L_0D3FC0:
    if (!(ObjectDistance(l[0], *(uint32_t*)(&g[33] + (0)*4)) < 1200)) goto L_0D405A;
L_0D3FF0:
    script_8318(6, 2);
    script_2343(l[0], *(uint32_t*)(&g[33] + (0)*4), 10);
    SetUpdateScript(l[0], 1723);
L_0D405A:
    script_1723(l[0], l[1]);
