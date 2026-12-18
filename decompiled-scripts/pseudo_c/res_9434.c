/* G-NOME script resource #9434 (script ordinal 2337)
 * script-image virtual address (relative): 0x000F86E4; size 0x160 (352 bytes)
 * file offset 0x00111D99; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = *(uint32_t*)(&g[748] + ((g[982] - 1))*4);
    l[3] = ARRAY_GET(g[1848], l[2], 1);
    if (!(g[2514] > 0)) goto L_0F8824;
L_0F8742:
    if (!(g[1868] >= g[2514])) goto L_0F8824;
L_0F8758:
    l[4] = GetProperty(l[0], 78);
    if (!(l[4])) goto L_0F8810;
L_0F878E:
    if (!(l[0] == g[973])) goto L_0F880A;
L_0F87A4:
    script_5989(script_2081(g[973], 54), 1);
    script_2246(1000, -1);
    g[2514] = -1;
L_0F880A:
    goto L_0F8824;
L_0F8810:
    g[2514] = -1;
L_0F8824:
    script_1723(l[0], l[1]);
