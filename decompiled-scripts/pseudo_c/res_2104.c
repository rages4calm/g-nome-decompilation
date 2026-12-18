/* G-NOME script resource #2104 (script ordinal 599)
 * script-image virtual address (relative): 0x0002F288; size 0x5C (92 bytes)
 * file offset 0x0004893D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
L_02F29A:
    if (!(l[2] < l[1])) goto L_02F2E4;
L_02F2B0:
    script_2105(*(uint32_t*)(l[0] + (l[2])*4));
    (*(uint32_t*)(&l[2]))++;
    goto L_02F29A;
