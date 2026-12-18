/* G-NOME script resource #2247 (script ordinal 722)
 * script-image virtual address (relative): 0x00039FCE; size 0x222 (546 bytes)
 * file offset 0x00053683; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_6004();
    CLEAR_CALLBACKS(id=9, mode=0);
    if (!(g[1828] == 1)) goto L_03A01E;
L_03A002:
    script_2245();
    goto L_03A1F0;
L_03A01E:
    g[1828] = -1;
    if (!(g[982] && !(g[1982]))) goto L_03A1D6;
L_03A04E:
    l[0] = 0;
L_03A060:
    if (!(l[0] < 8)) goto L_03A106;
L_03A076:
    l[2] = ARRAY_GET(7929, l[0], 0);
    if (!(l[2] == g[2234])) goto L_03A0F2;
L_03A0B6:
    l[3] = ARRAY_GET(7929, l[0], 1);
    l[0] = 8;
L_03A0F2:
    (*(uint32_t*)(&l[0]))++;
    goto L_03A060;
L_03A106:
    l[0] = 0;
L_03A118:
    if (!(l[0] < 8)) goto L_03A1D6;
L_03A12E:
    l[1] = ARRAY_GET(7929, l[0], 1);
    if (!(l[1] != l[3])) goto L_03A1C2;
L_03A16E:
    l[2] = ARRAY_GET(7929, l[0], 0);
    if (!(l[2])) goto L_03A1C2;
L_03A1A8:
    script_7955(l[2]);
L_03A1C2:
    (*(uint32_t*)(&l[0]))++;
    goto L_03A118;
L_03A1D6:
    script_2243(3);
