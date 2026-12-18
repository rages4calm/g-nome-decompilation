/* G-NOME script resource #1733 (script ordinal 348)
 * script-image virtual address (relative): 0x0001E54A; size 0x62 (98 bytes)
 * file offset 0x00037BFF; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    UpdatePosOrient(l[0], l[1]);
    if (!(!(UpdateGroundCheck(l[0])))) goto L_01E5AC;
L_01E58A:
    RES_CMD_DF(l[0]);
    DELETE_RESOURCE(l[0]);
