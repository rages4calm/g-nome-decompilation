/* G-NOME script resource #7725 (script ordinal 1650)
 * script-image virtual address (relative): 0x000AADB0; size 0xF4 (244 bytes)
 * file offset 0x000C4465; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2353]))) goto L_0AADDA;
L_0AADC2:
    script_8350();
    return; /* halt */
L_0AADDA:
    if (!(g[2352])) goto L_0AAE06;
L_0AADEA:
    script_7724();
    goto L_0AAEA4;
L_0AAE06:
    l[0] = ARRAY_GET(7929, 0, 1);
    l[1] = (l[0] + 1) % g[2350];
    ARRAY_SET(7929, l[1], 0, 1);
    script_7756();
    script_7732();
