/* G-NOME script resource #354 (script ordinal 65)
 * script-image virtual address (relative): 0x00003974; size 0x70 (112 bytes)
 * file offset 0x0001D029; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_003986:
    if (!(l[1] < 5)) goto L_0039E4;
L_00399C:
    if (!(*(uint32_t*)(&g[1214] + (l[1])*4) == l[0])) goto L_0039D0;
L_0039B8:
    *(uint32_t*)(&g[1214] + l[1]*4) = 0;
L_0039D0:
    (*(uint32_t*)(&l[1]))++;
    goto L_003986;
