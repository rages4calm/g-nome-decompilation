/* G-NOME script resource #1669 (script ordinal 284)
 * script-image virtual address (relative): 0x000185BC; size 0xE2 (226 bytes)
 * file offset 0x00031C71; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = GetProperty(l[0], 66);
    if (!(!(l[4]))) goto L_018608;
L_018606:
    return; /* halt */
L_018608:
    if (!(l[3] < GetProperty(l[0], 67))) goto L_01869E;
L_018632:
    if (!(ARRAY_GET(l[4], l[3], 0) == l[1])) goto L_01868A;
L_018660:
    ARRAY_SET(l[4], l[2], l[3], 3);
L_01868A:
    (*(uint32_t*)(&l[3]))++;
    goto L_018608;
