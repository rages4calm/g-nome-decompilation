/* G-NOME script resource #2226 (script ordinal 701)
 * script-image virtual address (relative): 0x00035E38; size 0x3E0 (992 bytes)
 * file offset 0x0004F4ED; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_035E4C;
L_035E4A:
    return; /* halt */
L_035E4C:
    l[3] = GetProperty(l[0], 126);
    if (!(l[3])) goto L_036218;
L_035E82:
    switch (l[2]) {
      case 0: goto L_03620A;
      case 2: goto L_036216;
      case 1: goto L_036524;
      default: goto L_036218;
    }
L_035E98:
    if (!(l[1])) goto L_035EF6;
L_035EA8:
    if (!(ListElemPosition(g[1987], l[0]) != -1)) goto L_035EF6;
L_035ED2:
    NetDPSendEject(l[0], l[3], 11);
L_035EF6:
    GetObjectPosition(l[3], &l[4], &l[5], &l[6]);
    SetPosition(l[0], l[4] + 100, 0, l[6] - 150);
    script_2062(l[0], 0);
    SetProperty(l[0], 37, 0);
    SetProperty(l[0], 23, 0);
    SetProperty(l[0], 111, 0);
    script_2133(l[0], 1);
    SetProperty(l[0], 127, l[3]);
    if (!(l[0] == g[973])) goto L_03605C;
L_03603C:
    script_2222(l[3]);
    goto L_0360C4;
L_03605C:
    if (!(GetProperty(l[0], 77) == -1)) goto L_0360C4;
L_036086:
    SetProperty(l[0], 18, 500);
    script_2351(l[0]);
L_0360C4:
    if (!(GetProperty(l[3], 0) < 200)) goto L_036194;
L_0360EE:
    if (!(l[0] == g[973])) goto L_03612E;
L_036104:
    script_326(l[3], 4, 0, 0);
L_03612E:
    OrientModels(l[3], l[0], GetProperty(l[3], 10), 0, 0, 0, 1);
    script_2196(l[0]);
L_036194:
    goto L_036218;
L_03619A:
    if (!(l[0] == g[973])) goto L_0361CA;
L_0361B0:
    script_2222(l[3]);
L_0361CA:
    script_2078(l[0], 0, 0);
    goto L_036218;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000361F4..0x00036218, owner L_035E82 --- */
/*   [ 0] 0x000361F4: tag=0x00dc value=0 -> L_03620A (delta +22) flag=0 */
/*   [ 1] 0x00036200: tag=0x00dc value=2 -> L_036216 (delta +22) flag=0 */
/*   [ 2] 0x0003620C: tag=0x00dc value=1 -> L_036524 (delta +792) flag=0 */

