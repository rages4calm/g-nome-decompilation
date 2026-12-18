/* G-NOME script resource #1906 (script ordinal 418)
 * script-image virtual address (relative): 0x000217E6; size 0x72 (114 bytes)
 * file offset 0x0003AE9B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_0217F8:
    if (!(l[0] < 3)) goto L_02183A;
L_02180E:
    *(uint32_t*)(&g[1801] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_0217F8;
L_02183A:
    script_1907();
    RES_CMD_75(1922);
