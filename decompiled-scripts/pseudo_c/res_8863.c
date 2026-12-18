/* G-NOME script resource #8863 (script ordinal 1959)
 * script-image virtual address (relative): 0x000CE852; size 0x134 (308 bytes)
 * file offset 0x000E7F07; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[2])) goto L_0CE91A;
L_0CE868:
    if (!(l[0] == *(uint32_t*)(&g[13] + (0)*4))) goto L_0CE8C4;
L_0CE884:
    script_2348(*(uint32_t*)(&g[13] + (0)*4), *(uint32_t*)(&g[13] + (1)*4), 1, 700, 100);
    goto L_0CE91A;
L_0CE8C4:
    if (!(l[0] == *(uint32_t*)(&g[33] + (1)*4))) goto L_0CE91A;
L_0CE8E0:
    script_2348(*(uint32_t*)(&g[13] + (1)*4), *(uint32_t*)(&g[13] + (0)*4), 1, 700, 100);
L_0CE91A:
    if (!(l[1] == g[1])) goto L_0CE986;
L_0CE930:
    script_8318(1, 2);
    script_340(8848, 1, 4000);
    g[984] = 8866;
