/* G-NOME script resource #3846 (script ordinal 1019)
 * script-image virtual address (relative): 0x0005E76C; size 0xA8 (168 bytes)
 * file offset 0x00077E21; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_05E77E:
    if (!(l[0] < 20)) goto L_05E7F0;
L_05E794:
    if (!(*(uint32_t*)(&g[687] + (l[0])*4) == 0)) goto L_05E7DC;
L_05E7B0:
    g[1898] = l[0];
    g[1899] = l[0];
    return; /* halt */
    goto L_05E7EA;
L_05E7DC:
    (*(uint32_t*)(&l[0]))++;
L_05E7EA:
    goto L_05E77E;
L_05E7F0:
    g[1898] = 20;
    g[1899] = 20;
