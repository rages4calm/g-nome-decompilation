/* G-NOME script resource #7724 (script ordinal 1649)
 * script-image virtual address (relative): 0x000AAC50; size 0x160 (352 bytes)
 * file offset 0x000C4305; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2353])) goto L_0AACD2;
L_0AAC60:
    l[0] = ARRAY_GET(7929, 0, 1);
    l[1] = (l[0] + 1) % g[2350];
    ARRAY_SET(7929, l[1], 0, 1);
L_0AACD2:
    l[0] = ARRAY_GET(7929, 0, 2);
    l[1] = (l[0] + 1) % g[2351];
    ARRAY_SET(7929, l[1], 0, 2);
    if (!(l[1] == 0)) goto L_0AAD84;
L_0AAD5A:
    ARRAY_SET(7929, l[1], 0, 3);
L_0AAD84:
    script_7756();
    script_7732();
