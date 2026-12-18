/* G-NOME script resource #1685 (script ordinal 300)
 * script-image virtual address (relative): 0x0001AF06; size 0x72 (114 bytes)
 * file offset 0x000345BB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_01AF18:
    if (!(l[1] < 500)) goto L_01AF78;
L_01AF2E:
    if (!(*(uint32_t*)(&g[1277] + (l[1])*4))) goto L_01AF58;
L_01AF44:
    (*(uint32_t*)(&l[1]))++;
    goto L_01AF72;
L_01AF58:
    *(uint32_t*)(&g[1277] + l[1]*4) = l[0];
    return; /* halt */
L_01AF72:
    goto L_01AF18;
