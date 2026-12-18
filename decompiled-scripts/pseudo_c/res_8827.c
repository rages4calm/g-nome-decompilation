/* G-NOME script resource #8827 (script ordinal 1935)
 * script-image virtual address (relative): 0x000CC218; size 0x14C (332 bytes)
 * file offset 0x000E58CD; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0CC364;
L_0CC22E:
    g[992] = 0;
    script_409(g[1], l[1]);
    if (!(l[1] == 20)) goto L_0CC352;
L_0CC276:
    script_8318(5, 2);
    g[2446] = 1;
    if (!(g[2447])) goto L_0CC32C;
L_0CC2B8:
    if (!(g[2448] && !(g[2449]))) goto L_0CC2F0;
L_0CC2D4:
    script_8828();
    goto L_0CC306;
L_0CC2F0:
    script_8829();
L_0CC306:
    script_2246(4000, 2);
    goto L_0CC352;
L_0CC32C:
    if (!(g[2448])) goto L_0CC352;
L_0CC33C:
    script_8828();
L_0CC352:
    g[992] = 8827;
