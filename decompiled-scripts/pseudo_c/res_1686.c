/* G-NOME script resource #1686 (script ordinal 301)
 * script-image virtual address (relative): 0x0001AF78; size 0x72 (114 bytes)
 * file offset 0x0003462D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_01AF8A:
    if (!(l[1] < 500)) goto L_01AFEA;
L_01AFA0:
    if (!(*(uint32_t*)(&g[1277] + (l[1])*4) == l[0])) goto L_01AFD6;
L_01AFBC:
    *(uint32_t*)(&g[1277] + l[1]*4) = 0;
    return; /* halt */
L_01AFD6:
    (*(uint32_t*)(&l[1]))++;
    goto L_01AF8A;
