/* G-NOME script resource #7614 (script ordinal 1627)
 * script-image virtual address (relative): 0x000A768C; size 0x56 (86 bytes)
 * file offset 0x000C0D41; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2191] + 8 < g[2196])) goto L_0A76CC;
L_0A76A8:
    (*(uint32_t*)(&g[2191]))++;
    script_7608();
L_0A76CC:
    script_7616();
