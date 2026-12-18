/* G-NOME script resource #8859 (script ordinal 1955)
 * script-image virtual address (relative): 0x000CE538; size 0xD8 (216 bytes)
 * file offset 0x000E7BED; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[1] && (l[0] == *(uint32_t*)(&g[13] + (3)*4) || l[0] == *(uint32_t*)(&g[13] + (4)*4)))) goto L_0CE5A6;
L_0CE57C:
    script_8867(1, 1, 1);
    goto L_0CE610;
L_0CE5A6:
    if (!(l[1] == g[1] && l[0] == g[713])) goto L_0CE610;
L_0CE5CE:
    g[984] = 8859;
    script_8861();
    script_1671(l[1]);
