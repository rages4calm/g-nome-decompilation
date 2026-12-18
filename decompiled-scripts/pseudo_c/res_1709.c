/* G-NOME script resource #1709 (script ordinal 324)
 * script-image virtual address (relative): 0x0001C596; size 0x45E (1118 bytes)
 * file offset 0x00035C4B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_1708(l[0], l[2]);
    l[4] = GetProperty(l[2], 52);
    l[5] = GetProperty(l[2], 51);
    l[11] = 0;
    l[4] = script_2058(l[0], -(l[4]));
    l[3] = l[3] - l[5];
    if (!(l[3] < 0)) goto L_01C698;
L_01C66E:
    l[5] = l[5] + l[3];
    l[3] = 0;
L_01C698:
    l[7] = script_1683(l[2]);
    if (!(l[7] == 25)) goto L_01C712;
L_01C6CE:
    l[6] = script_1711(l[0], GetProperty(l[2], 42));
    return l[6]; /* VM result state+0x3e1f */
L_01C712:
    if (!(l[7] == 26)) goto L_01C76C;
L_01C728:
    l[6] = script_1715(l[0], GetProperty(l[2], 42));
    return l[6]; /* VM result state+0x3e1f */
L_01C76C:
    if (!(script_2185())) goto L_01C856;
L_01C786:
    if (!(l[0] == g[973] || !(g[1826]) && l[0] == GetProperty(g[973], 126))) goto L_01C856;
L_01C7CC:
    switch (GetProperty(l[2], 0)) {
      case 302: goto L_01C868;
      case 301: goto L_01C874;
      default: goto L_01C856;
    }
L_01C7F6:
    SPRITE_SCREEN_SHAKE(-3, -3);
    SPRITE_SCREEN_SHAKE(8, 8);
    goto L_01C856;
/* --- embedded 0xdc table: 2 x 12 bytes at 0x0001C83E..0x0001C856, owner L_01C7CC --- */
/*   [ 0] 0x0001C83E: tag=0x00dc value=302 -> L_01C868 (delta +42) flag=0 */
/*   [ 1] 0x0001C84A: tag=0x00dc value=301 -> L_01C874 (delta +42) flag=0 */

L_01C856:
    l[10] = GetProperty(l[2], 42);
    if (!(l[10])) goto L_01C8B2;
L_01C88C:
    l[11] = GetProperty(l[10], 77);
L_01C8B2:
    l[6] = script_2291(l[0], l[1], l[3], l[5], l[11], 0);
    if (!(l[6] != -1)) goto L_01C9E8;
L_01C904:
    script_1710(l[0], l[3]);
    CALL_SCRIPT_INDIRECT(g[987], l[0], l[10]);
    if (!(l[0] == g[973])) goto L_01C9E8;
L_01C95A:
    if (!(GetProperty(l[0], 97) < 5 && g[1868] % 10 == 0 && script_2332(l[0], 10) > 80)) goto L_01C9E8;
L_01C9BE:
    script_334(127, 0, 1, 0);
L_01C9E8:
    return l[6]; /* VM result state+0x3e1f */
