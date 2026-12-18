/* G-NOME script resource #1654 (script ordinal 269)
 * script-image virtual address (relative): 0x00016EAE; size 0x1F0 (496 bytes)
 * file offset 0x00030563; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 66);
    if (!(l[1])) goto L_016F10;
L_016EE4:
    RES_CMD_DF(l[1]);
    SetProperty(l[0], 66, 0);
L_016F10:
    SetProperty(l[0], 67, 0);
    SetProperty(l[0], 89, 0);
    SetProperty(l[0], 90, 0);
    l[2] = 0;
    l[1] = GetProperty(l[0], 93);
    if (!(l[1])) goto L_01709E;
L_016FC4:
    if (!(l[2] < ARRAY_HEADER_FIELD(l[1], 0))) goto L_01709E;
L_016FEE:
    if (!(ARRAY_GET(l[1], l[2], 0) != 25)) goto L_01708A;
L_01701C:
    l[3] = ARRAY_GET(l[1], l[2], 3);
    if (!(l[3])) goto L_01705E;
L_017056:
    RES_CMD_DF(l[3]);
L_01705E:
    ARRAY_SET(l[1], 0, l[2], 0);
    return; /* halt */
L_01708A:
    (*(uint32_t*)(&l[2]))++;
    goto L_016FC4;
