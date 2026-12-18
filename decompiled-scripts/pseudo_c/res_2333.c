/* G-NOME script resource #2333 (script ordinal 794)
 * script-image virtual address (relative): 0x00041438; size 0x15A (346 bytes)
 * file offset 0x0005AAED; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 1;
    l[2] = g[1868];
L_04145C:
    if (!(l[0] < 41)) goto L_041592;
L_041472:
    l[1] = 1;
L_041484:
    if (!(l[1] < 41)) goto L_04157E;
L_04149A:
    l[3] = ARRAY_GET(2317, l[0], l[1]);
    if (!(l[3] && l[2] - l[3] > 120)) goto L_04156A;
L_0414EC:
    ARRAY_SET(2316, 0, l[0], l[1]);
    ARRAY_SET(2318, 0, l[0], l[1]);
    ARRAY_SET(2317, 0, l[0], l[1]);
L_04156A:
    (*(uint32_t*)(&l[1]))++;
    goto L_041484;
L_04157E:
    (*(uint32_t*)(&l[0]))++;
    goto L_04145C;
