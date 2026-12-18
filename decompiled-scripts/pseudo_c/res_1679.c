/* G-NOME script resource #1679 (script ordinal 294)
 * script-image virtual address (relative): 0x00019658; size 0x2F2 (754 bytes)
 * file offset 0x00032D0D; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = 0;
    if (!(l[2] == 32)) goto L_0196BC;
L_019680:
    l[6] = script_1648(l[0], l[2], l[3], l[5]);
    return l[6]; /* VM result state+0x3e1f */
L_0196BC:
    l[6] = script_1682(l[0], l[2], l[3], l[5]);
    if (!(l[6])) goto L_01993E;
L_0196FC:
    if (!(GetProperty(l[0], 0) < 100 && GetProperty(l[0], 138) < g[1868])) goto L_01976E;
L_01974A:
    SetProperty(l[0], 101, 1);
L_01976E:
    if (!(script_1674(l[2]) && l[1] != l[0])) goto L_0197C8;
L_01979E:
    SetProperty(l[6], 45, l[1]);
    goto L_0197EC;
L_0197C8:
    SetProperty(l[6], 45, 0);
L_0197EC:
    if (!(g[982])) goto L_01993E;
L_0197FC:
    if (!(l[4])) goto L_01988C;
L_01980C:
    l[7] = NetDPProcessMessage(l[6], 0, 0, 0, 0, g[1991]);
    SetVelocityForward(l[6], l[7]);
    UpdatePosOrient(l[6], 0);
    goto L_01993E;
L_01988C:
    l[8] = GetProperty(l[0], 66);
    l[9] = ARRAY_GET(l[8], l[3], 1);
    l[10] = ARRAY_GET(1281, l[9], 24);
    NetDPSendCreDO(l[6], l[0], l[1], l[2], l[3], l[10], 11);
L_01993E:
    return l[6]; /* VM result state+0x3e1f */
