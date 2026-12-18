/* G-NOME script resource #5964 (script ordinal 1367)
 * script-image virtual address (relative): 0x0007B4DA; size 0x108 (264 bytes)
 * file offset 0x00094B8F; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[1987]))) goto L_07B4F8;
L_07B4EC:
    return 0; /* VM result state+0x3e1f */
L_07B4F8:
    if (!(l[1] = NetDPListen(&g[1991]))) goto L_07B534;
L_07B51C:
    SEQUENCE_STEP(seq=5987, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    goto L_07B4F8;
L_07B534:
    ListIterate(g[1987], 5960);
    if (!(g[1989])) goto L_07B5D6;
L_07B564:
    g[1989] = &g[1989] - l[0];
    if (!(g[1989] > 0)) goto L_07B5A0;
L_07B58E:
    return 1; /* VM result state+0x3e1f */
    goto L_07B5D6;
L_07B5A0:
    SetProperty(g[1990], 118, 5000);
    g[1989] = 0;
L_07B5D6:
    return 0; /* VM result state+0x3e1f */
