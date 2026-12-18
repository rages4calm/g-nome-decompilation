/* G-NOME script resource #351 (script ordinal 62)
 * script-image virtual address (relative): 0x00003872; size 0x54 (84 bytes)
 * file offset 0x0001CF27; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_003884:
    if (!(l[0] < 5)) goto L_0038C6;
L_00389A:
    *(uint32_t*)(&g[1214] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_003884;
