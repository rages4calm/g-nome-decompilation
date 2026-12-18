/* G-NOME script resource #23 (script ordinal 23)
 * script-image virtual address (relative): 0x00001DC4; size 0x60 (96 bytes)
 * file offset 0x0001B479; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] >= 100)) goto L_001DDE;
L_001DDA:
    nop();
    return; /* halt */
L_001DDE:
    if (!(g[1198])) goto L_001E0C;
L_001DEE:
    *(uint32_t*)(&g[998] + l[0]*4) = 1;
    goto L_001E24;
L_001E0C:
    *(uint32_t*)(&g[1098] + l[0]*4) = 1;
