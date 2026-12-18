/* G-NOME script resource #2124 (script ordinal 619)
 * script-image virtual address (relative): 0x00030168; size 0x78 (120 bytes)
 * file offset 0x0004981D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
L_03017A:
    if (!(l[3] < l[1])) goto L_0301E0;
L_030190:
    if (!(*(uint32_t*)(l[0] + (l[3])*4))) goto L_0301CC;
L_0301A6:
    script_2125(*(uint32_t*)(l[0] + (l[3])*4), l[2]);
L_0301CC:
    (*(uint32_t*)(&l[3]))++;
    goto L_03017A;
