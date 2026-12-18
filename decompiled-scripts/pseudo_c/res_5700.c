/* G-NOME script resource #5700 (script ordinal 1312)
 * script-image virtual address (relative): 0x00076FFE; size 0x17E (382 bytes)
 * file offset 0x000906B3; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(3);
    if (!(!(l[1]))) goto L_077056;
L_077030:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077056:
    if (!(!(script_439(l[0], l[1], 0, 5691, 3, 5697)))) goto L_0770B4;
L_07708E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0770B4:
    if (!(!(script_439(l[0], l[1], 1, 5693, 3, 5698)))) goto L_077112;
L_0770EC:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077112:
    if (!(!(script_439(l[0], l[1], 2, 5695, 2, 5699)))) goto L_077170;
L_07714A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077170:
    return l[1]; /* VM result state+0x3e1f */
