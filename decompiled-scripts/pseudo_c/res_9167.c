/* G-NOME script resource #9167 (script ordinal 2145)
 * script-image virtual address (relative): 0x000E5364; size 0x2B6 (694 bytes)
 * file offset 0x000FEA19; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1868] > 900)) goto L_0E53B0;
L_0E537A:
    script_8318(9, 2);
    script_2245();
L_0E53B0:
    if (!(GetProperty(l[0], 54) == 3)) goto L_0E541A;
L_0E53DA:
    (*(uint32_t*)(&g[708]))++;
    if (!(g[708] >= g[2488])) goto L_0E5414;
L_0E53FE:
    script_2247();
L_0E5414:
    goto L_0E54C8;
L_0E541A:
    if (!(script_2081(l[0], 54) == 0)) goto L_0E54C8;
L_0E5444:
    (*(uint32_t*)(&g[2487]))--;
    if (!(g[2487] <= 0 && (!(g[349]) || GetProperty(g[349], 42)))) goto L_0E54C8;
L_0E5492:
    script_8318(9, 2);
    script_2245();
L_0E54C8:
    if (!(l[0] == g[419])) goto L_0E54F6;
L_0E54DE:
    g[419] = 0;
    goto L_0E561A;
L_0E54F6:
    if (!(l[0] == g[349])) goto L_0E5524;
L_0E550C:
    g[349] = 0;
    goto L_0E561A;
L_0E5524:
    if (!(l[0] == *(uint32_t*)(&g[13] + (6)*4))) goto L_0E5560;
L_0E5540:
    script_9169(6);
    goto L_0E561A;
L_0E5560:
    if (!(l[0] == *(uint32_t*)(&g[13] + (7)*4))) goto L_0E559C;
L_0E557C:
    script_9169(7);
    goto L_0E561A;
L_0E559C:
    if (!(l[0] == g[5] || l[0] == g[2])) goto L_0E55E0;
L_0E55C4:
    script_2247();
    goto L_0E561A;
L_0E55E0:
    if (!(!(script_2(l[0])))) goto L_0E561A;
L_0E5600:
    script_3(l[0]);
