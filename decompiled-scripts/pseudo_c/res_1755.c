/* G-NOME script resource #1755 (script ordinal 370)
 * script-image virtual address (relative): 0x0001F690; size 0x12E (302 bytes)
 * file offset 0x00038D45; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    UpdatePosOrient(l[0], l[1]);
    if (!(!(UpdateGroundCheck(l[0])))) goto L_01F7BE;
L_01F6D0:
    SetGravity(l[0], 0);
    SetUpdateScript(l[0], 1723);
    GetObjectPosition(l[0], &l[2], &l[3], &l[4]);
    SetPosition(l[0], l[2], 0, l[4]);
    ObjectPitch(l[0], 4500);
    script_1751(l[0]);
    SetVelocityForward(l[0], 0);
