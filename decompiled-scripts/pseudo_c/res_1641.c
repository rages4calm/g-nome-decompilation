/* G-NOME script resource #1641 (script ordinal 256)
 * script-image virtual address (relative): 0x0001556E; size 0xD6 (214 bytes)
 * file offset 0x0002EC23; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_015582;
L_015580:
    return; /* halt */
L_015582:
    l[1] = 0;
    l[2] = GetProperty(l[0], 66);
    if (!(!(l[2]))) goto L_0155CE;
L_0155CC:
    return; /* halt */
L_0155CE:
    if (!(l[1] < GetProperty(l[0], 67))) goto L_015644;
L_0155F8:
    script_1639(l[0], ARRAY_GET(l[2], l[1], 0));
    (*(uint32_t*)(&l[1]))++;
    goto L_0155CE;
