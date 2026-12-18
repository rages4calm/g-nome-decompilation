/* G-NOME script resource #8886 (script ordinal 1975)
 * script-image virtual address (relative): 0x000D000A; size 0xBE (190 bytes)
 * file offset 0x000E96BF; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_0D001E;
L_0D001C:
    return; /* halt */
L_0D001E:
    if (!(l[0] == g[349] && l[1])) goto L_0D00C8;
L_0D0040:
    script_2347(*(uint32_t*)(&g[33] + (3)*4), 10, 3000);
    script_2347(*(uint32_t*)(&g[33] + (4)*4), 10, 3000);
    script_2344(*(uint32_t*)(&g[1214] + (0)*4), g[973], 3, 1000, 500);
