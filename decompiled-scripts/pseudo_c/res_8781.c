/* G-NOME script resource #8781 (script ordinal 1898)
 * script-image virtual address (relative): 0x000C92E4; size 0xCA (202 bytes)
 * file offset 0x000E2999; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == g[1])) goto L_0C9324;
L_0C930C:
    g[1] = 0;
    goto L_0C9394;
L_0C9324:
    if (!(l[0] == g[407])) goto L_0C9352;
L_0C933A:
    g[407] = 0;
    goto L_0C9394;
L_0C9352:
    if (!(l[0] == g[397])) goto L_0C9394;
L_0C9368:
    g[397] = 0;
    script_2249(4000);
L_0C9394:
    script_5(l[0]);
