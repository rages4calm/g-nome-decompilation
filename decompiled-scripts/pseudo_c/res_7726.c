/* G-NOME script resource #7726 (script ordinal 1651)
 * script-image virtual address (relative): 0x000AAEA4; size 0x1E2 (482 bytes)
 * file offset 0x000C4559; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2352])) goto L_0AAED0;
L_0AAEB4:
    script_7724();
    goto L_0AB086;
L_0AAED0:
    l[0] = ARRAY_GET(7929, 0, 2);
    l[1] = (l[0] + 1) % g[2351];
    ARRAY_SET(7929, l[1], 0, 2);
    if (!(l[1] == 0)) goto L_0AAF88;
L_0AAF58:
    ARRAY_SET(7929, l[1], 0, 3);
    goto L_0AB05A;
L_0AAF88:
    l[2] = ARRAY_GET(7929, 0, 3);
    l[3] = ARRAY_GET(7932, l[1], 0);
    l[4] = ARRAY_HEADER_FIELD(l[3], 0);
    if (!(l[2] >= l[4])) goto L_0AB05A;
L_0AB018:
    l[2] = l[4] - 1;
    ARRAY_SET(7929, l[2], 0, 3);
L_0AB05A:
    script_7756();
    script_7732();
