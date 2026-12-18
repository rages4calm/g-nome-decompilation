/* G-NOME script resource #5984 (script ordinal 1387)
 * script-image virtual address (relative): 0x0007C8DC; size 0xD8 (216 bytes)
 * file offset 0x00095F91; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_07C8EE:
    if (!(l[0] < 8)) goto L_07C9B4;
L_07C904:
    if (!(*(uint32_t*)(&g[2022] + (l[0])*4) == g[1991])) goto L_07C9A0;
L_07C920:
    l[1] = *(uint32_t*)(&g[2030] + (l[0])*4);
    if (!(l[1])) goto L_07C98E;
L_07C948:
    SetVelocityForward(l[1], NetDPProcessMessage(l[1], 0, 0, 0, 0, g[1991]));
L_07C98E:
    l[0] = 8;
L_07C9A0:
    (*(uint32_t*)(&l[0]))++;
    goto L_07C8EE;
