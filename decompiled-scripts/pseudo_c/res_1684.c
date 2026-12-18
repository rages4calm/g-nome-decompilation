/* G-NOME script resource #1684 (script ordinal 299)
 * script-image virtual address (relative): 0x0001AE7C; size 0x8A (138 bytes)
 * file offset 0x00034531; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_01AE8E:
    if (!(l[0] < 500)) goto L_01AF06;
L_01AEA4:
    if (!(*(uint32_t*)(&g[1277] + (l[0])*4))) goto L_01AEF2;
L_01AEBA:
    script_2084(*(uint32_t*)(&g[1277] + (l[0])*4));
    *(uint32_t*)(&g[1277] + l[0]*4) = 0;
L_01AEF2:
    (*(uint32_t*)(&l[0]))++;
    goto L_01AE8E;
