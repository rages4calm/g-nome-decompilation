/* G-NOME script resource #355 (script ordinal 66)
 * script-image virtual address (relative): 0x000039E4; size 0x72 (114 bytes)
 * file offset 0x0001D099; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
L_0039F6:
    if (!(l[2] < 5)) goto L_003A56;
L_003A0C:
    if (!(*(uint32_t*)(&g[1214] + (l[2])*4) == l[0])) goto L_003A42;
L_003A28:
    *(uint32_t*)(&g[1214] + l[2]*4) = l[1];
    return; /* halt */
L_003A42:
    (*(uint32_t*)(&l[2]))++;
    goto L_0039F6;
