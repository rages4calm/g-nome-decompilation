/* G-NOME script resource #5938 (script ordinal 1341)
 * script-image virtual address (relative): 0x00077FA4; size 0xA8 (168 bytes)
 * file offset 0x00091659; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_077FB6:
    if (!(l[0] < 8)) goto L_078028;
L_077FCC:
    *(uint32_t*)(&g[738] + l[0]*4) = 0;
    *(uint32_t*)(&g[758] + l[0]*4) = 0;
    *(uint32_t*)(&g[2030] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_077FB6;
L_078028:
    g[1989] = 0;
    g[1990] = 0;
