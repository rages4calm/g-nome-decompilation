/* G-NOME script resource #20 (script ordinal 20)
 * script-image virtual address (relative): 0x00001BC4; size 0x7C (124 bytes)
 * file offset 0x0001B279; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
L_001BD6:
    if (!(l[3] < 100)) goto L_001C40;
L_001BEC:
    if (!(l[0])) goto L_001C14;
L_001BFC:
    *(uint32_t*)(l[1] + l[3]*4) = 0;
L_001C14:
    *(uint32_t*)(l[2] + l[3]*4) = 0;
    (*(uint32_t*)(&l[3]))++;
    goto L_001BD6;
