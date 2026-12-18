/* G-NOME script resource #1731 (script ordinal 346)
 * script-image virtual address (relative): 0x0001E41E; size 0xD2 (210 bytes)
 * file offset 0x00037AD3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    UpdatePosOrient(l[0], l[1]);
    script_1885(l[0]);
    if (!(!(UpdateGroundCheck(l[0])))) goto L_01E4F0;
L_01E478:
    l[2] = RANDOM_RANGE(1, 5);
    if (!(l[2] == 1)) goto L_01E4CE;
L_01E4B4:
    script_1886(l[0]);
L_01E4CE:
    RES_CMD_DF(l[0]);
    DELETE_RESOURCE(l[0]);
