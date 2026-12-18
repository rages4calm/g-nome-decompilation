/* G-NOME script resource #5955 (script ordinal 1358)
 * script-image virtual address (relative): 0x0007AAA6; size 0x176 (374 bytes)
 * file offset 0x0009415B; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    Srand(*(uint32_t*)(&g[1225] + (7)*4));
L_07AAD8:
    if (!(l[1] < 8)) goto L_07AC0A;
L_07AAEE:
    l[2] = script_5954(l[1], l[0]);
    nop();
    if (!(*(uint32_t*)(&g[738] + (l[1])*4))) goto L_07AB58;
L_07AB2C:
    script_5940(*(uint32_t*)(&g[738] + (l[1])*4), l[2], l[1]);
    nop();
L_07AB58:
    if (!(*(uint32_t*)(&g[758] + (l[1])*4))) goto L_07ABF6;
L_07AB6E:
    l[3] = GetProperty(*(uint32_t*)(&g[758] + (l[1])*4), 115);
    script_2094(*(uint32_t*)(&g[758] + (l[1])*4), l[3], l[2], 0);
    nop();
    SetProperty(*(uint32_t*)(&g[758] + (l[1])*4), 47, 5950);
L_07ABF6:
    (*(uint32_t*)(&l[1]))++;
    goto L_07AAD8;
L_07AC0A:
    l[1] = 0;
