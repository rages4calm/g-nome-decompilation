/* G-NOME script resource #2137 (script ordinal 632)
 * script-image virtual address (relative): 0x0003115A; size 0x9E (158 bytes)
 * file offset 0x0004A80F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_03116E;
L_03116C:
    return; /* halt */
L_03116E:
    if (!(GetProperty(l[0], 138))) goto L_0311F6;
L_031192:
    if (!(l[1])) goto L_0311CC;
L_0311A2:
    script_2165(l[0], 1, 50);
    goto L_0311F0;
L_0311CC:
    script_2165(l[0], 1, 50);
L_0311F0:
    goto L_0311F8;
L_0311F6:
    nop();
