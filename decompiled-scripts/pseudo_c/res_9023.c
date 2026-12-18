/* G-NOME script resource #9023 (script ordinal 2055)
 * script-image virtual address (relative): 0x000D9850; size 0x124 (292 bytes)
 * file offset 0x000F2F05; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == *(uint32_t*)(&g[13] + (0)*4) || l[1] == *(uint32_t*)(&g[13] + (1)*4) || l[1] == *(uint32_t*)(&g[13] + (2)*4))) goto L_0D9974;
L_0D989A:
    script_2085(*(uint32_t*)(&g[13] + (0)*4));
    script_2085(*(uint32_t*)(&g[13] + (1)*4));
    script_2085(*(uint32_t*)(&g[13] + (2)*4));
    script_340(9016, 4, 4000);
    g[987] = 9025;
    if (!(!(g[2475]))) goto L_0D9954;
L_0D9942:
    g[988] = 18;
L_0D9954:
    script_8318(2, 2);
