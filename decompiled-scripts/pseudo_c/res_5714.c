/* G-NOME script resource #5714 (script ordinal 1314)
 * script-image virtual address (relative): 0x0007729C; size 0x120 (288 bytes)
 * file offset 0x00090951; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(2);
    if (!(!(l[1]))) goto L_0772F4;
L_0772CE:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0772F4:
    if (!(!(script_439(l[0], l[1], 0, 5708, 3, 5712)))) goto L_077352;
L_07732C:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_077352:
    if (!(!(script_439(l[0], l[1], 1, 5710, 2, 5713)))) goto L_0773B0;
L_07738A:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_0773B0:
    return l[1]; /* VM result state+0x3e1f */
