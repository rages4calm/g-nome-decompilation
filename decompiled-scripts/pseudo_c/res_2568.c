/* G-NOME script resource #2568 (script ordinal 884)
 * script-image virtual address (relative): 0x0004C302; size 0x74 (116 bytes)
 * file offset 0x000659B7; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[971] >= 0)) goto L_04C338;
L_04C318:
    (*(uint32_t*)(&g[971]))++;
    return 1; /* VM result state+0x3e1f */
    goto L_04C376;
L_04C338:
    if (!(*(uint32_t*)(&g[931] + (0)*4))) goto L_04C36A;
L_04C34E:
    CALL_SCRIPT_INDIRECT(*(uint32_t*)(&g[931] + (0)*4));
L_04C36A:
    return 0; /* VM result state+0x3e1f */
