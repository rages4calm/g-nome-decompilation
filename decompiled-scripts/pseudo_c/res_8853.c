/* G-NOME script resource #8853 (script ordinal 1949)
 * script-image virtual address (relative): 0x000CDCC0; size 0x266 (614 bytes)
 * file offset 0x000E7375; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1])) goto L_0CDCEE;
L_0CDCD6:
    g[1] = 0;
    goto L_0CDF0C;
L_0CDCEE:
    if (!(l[0] == g[711])) goto L_0CDD68;
L_0CDD04:
    l[1] = script_1882(g[711], 0, 1875, 0, 0);
    SetProperty(l[1], 4, g[1868] + 360);
    goto L_0CDF0C;
L_0CDD68:
    if (!(l[0] == g[419])) goto L_0CDDAC;
L_0CDD7E:
    g[419] = 0;
    script_8861();
    goto L_0CDF0C;
L_0CDDAC:
    if (!(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2])) goto L_0CDDFA;
L_0CDDDA:
    script_2134(g[2]);
    goto L_0CDF0C;
L_0CDDFA:
    if (!(l[0] == g[2])) goto L_0CDE42;
L_0CDE10:
    g[2] = 0;
    script_2249(4000);
    goto L_0CDF0C;
L_0CDE42:
    if (!(l[0] == g[713])) goto L_0CDE9C;
L_0CDE58:
    script_8855();
    g[713] = 0;
    script_8861();
    goto L_0CDF0C;
L_0CDE9C:
    l[2] = 0;
L_0CDEAE:
    if (!(l[2] < 6)) goto L_0CDF0C;
L_0CDEC4:
    if (!(l[0] == *(uint32_t*)(&g[2454] + (l[2])*4))) goto L_0CDEF8;
L_0CDEE0:
    *(uint32_t*)(&g[2454] + l[2]*4) = 0;
L_0CDEF8:
    (*(uint32_t*)(&l[2]))++;
    goto L_0CDEAE;
L_0CDF0C:
    script_4(l[0]);
