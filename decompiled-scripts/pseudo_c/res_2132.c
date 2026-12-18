/* G-NOME script resource #2132 (script ordinal 627)
 * script-image virtual address (relative): 0x000307E6; size 0x62 (98 bytes)
 * file offset 0x00049E9B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
L_0307F8:
    if (!(l[3] < l[1])) goto L_030848;
L_03080E:
    script_2133(*(uint32_t*)(l[0] + (l[3])*4), l[2]);
    (*(uint32_t*)(&l[3]))++;
    goto L_0307F8;
