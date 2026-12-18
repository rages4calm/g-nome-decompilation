/* G-NOME script resource #2108 (script ordinal 603)
 * script-image virtual address (relative): 0x0002F526; size 0x78 (120 bytes)
 * file offset 0x00048BDB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
L_02F538:
    if (!(l[3] < l[1])) goto L_02F59E;
L_02F54E:
    if (!(*(uint32_t*)(l[0] + (l[3])*4))) goto L_02F58A;
L_02F564:
    script_2109(*(uint32_t*)(l[0] + (l[3])*4), l[2]);
L_02F58A:
    (*(uint32_t*)(&l[3]))++;
    goto L_02F538;
