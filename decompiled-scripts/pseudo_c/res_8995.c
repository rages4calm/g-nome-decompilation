/* G-NOME script resource #8995 (script ordinal 2044)
 * script-image virtual address (relative): 0x000D7650; size 0x266 (614 bytes)
 * file offset 0x000F0D05; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[419])) goto L_0D767E;
L_0D7666:
    g[419] = 0;
    goto L_0D789C;
L_0D767E:
    if (!(l[0] == g[5] || l[0] == g[2])) goto L_0D7702;
L_0D76A6:
    if (!(l[0] == g[5])) goto L_0D76D4;
L_0D76BC:
    g[5] = 0;
    goto L_0D76E6;
L_0D76D4:
    g[2] = 0;
L_0D76E6:
    script_2247();
    goto L_0D789C;
L_0D7702:
    if (!(l[0] == g[417] && GetProperty(l[0], 78) == g[5])) goto L_0D7758;
L_0D773C:
    script_2247();
    goto L_0D789C;
L_0D7758:
    if (!(script_2080(g[973], l[0]))) goto L_0D789C;
L_0D777C:
    (*(uint32_t*)(&g[707]))++;
    if (!(g[707] == g[2471] - 2)) goto L_0D7830;
L_0D77A6:
    script_340(8987, 3, 2000);
    script_2344(*(uint32_t*)(&g[1214] + (0)*4), *(uint32_t*)(&g[1214] + (1)*4), 10, 3000, 2000);
    script_2121(*(uint32_t*)(&g[1214] + (1)*4), g[973]);
    goto L_0D7886;
L_0D7830:
    if (!(g[707] >= g[2471])) goto L_0D7886;
L_0D7846:
    script_8318(1, 2);
    script_2246(4000, 0);
L_0D7886:
    script_8993();
L_0D789C:
    script_4(l[0]);
