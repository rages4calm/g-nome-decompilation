/* G-NOME script resource #2296 (script ordinal 760)
 * script-image virtual address (relative): 0x0003E79C; size 0x28A (650 bytes)
 * file offset 0x00057E51; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = GetProperty(l[0], l[1]);
    l[6] = 0;
    if (!(l[5])) goto L_03EA18;
L_03E7E4:
    l[6] = COPY_RESOURCE(l[5]);
    nop();
    l[7] = GetProperty(l[0], l[2]);
    SetProperty(l[0], 39, l[6]);
    SetProperty(l[0], 10, 0);
    SetProperty(l[0], 22, 0);
    SetProperty(l[0], 29, 0);
    SetProperty(l[0], 31, 0);
    SetProperty(l[0], l[2], l[6]);
    if (!(l[4] == l[3])) goto L_03E98C;
L_03E91A:
    if (!(l[6])) goto L_03E98C;
L_03E92A:
    nop();
    LinkModel(l[0], l[6]);
    ObjectSetScene(l[0], 0);
    UpdatePosOrient(l[0], 1);
L_03E98C:
    RES_CMD_DF(l[7]);
    DELETE_RESOURCE(l[7]);
    l[8] = GetProperty(l[0], 131);
    if (!(l[2] == 0 && l[8])) goto L_03EA10;
L_03E9F6:
    CALL_SCRIPT_INDIRECT(l[8], l[0]);
L_03EA10:
    nop();
    goto L_03EA1A;
L_03EA18:
    nop();
L_03EA1A:
    return l[6]; /* VM result state+0x3e1f */
