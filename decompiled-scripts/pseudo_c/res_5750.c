/* G-NOME script resource #5750 (script ordinal 1317)
 * script-image virtual address (relative): 0x00077716; size 0x1DC (476 bytes)
 * file offset 0x00090DCB; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_07776E;
L_077748:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07776E:
    if (!(!(script_439(l[0], l[1], 0, 5738, 3, 5746)))) goto L_0777CC;
L_0777A6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0777CC:
    if (!(!(script_439(l[0], l[1], 1, 5740, 3, 5747)))) goto L_07782A;
L_077804:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_07782A:
    if (!(!(script_439(l[0], l[1], 2, 5742, 3, 5748)))) goto L_077888;
L_077862:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077888:
    if (!(!(script_439(l[0], l[1], 3, 5744, 2, 5749)))) goto L_0778E6;
L_0778C0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0778E6:
    return l[1]; /* VM result state+0x3e1f */
