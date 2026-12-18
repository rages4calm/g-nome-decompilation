/* G-NOME script resource #2278 (script ordinal 742)
 * script-image virtual address (relative): 0x0003B8FC; size 0x5A2 (1442 bytes)
 * file offset 0x00054FB1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 0);
    switch (l[2]) {
      case 228: goto L_03BA0E;
      case 223: goto L_03BA3A;
      case 217: goto L_03BA66;
      case 230: goto L_03BA92;
      case 222: goto L_03BABE;
      case 236: goto L_03BAEA;
      default: goto L_03BA40;
    }
L_03B938:
    script_2107(l[0]);
    goto L_03BA40;
L_03B958:
    script_2101(l[0]);
    goto L_03BA40;
L_03B978:
    script_2110(l[0]);
    goto L_03BA40;
L_03B998:
    script_2117(l[0]);
    goto L_03BA40;
L_03B9B8:
    script_2126(l[0]);
    goto L_03BA40;
L_03B9D8:
    script_1781(l[0]);
    goto L_03BA40;
/* --- embedded 0xdc table: 6 x 12 bytes at 0x0003B9F8..0x0003BA40, owner L_03B922 --- */
/*   [ 0] 0x0003B9F8: tag=0x00dc value=228 -> L_03BA0E (delta +22) flag=0 */
/*   [ 1] 0x0003BA04: tag=0x00dc value=223 -> L_03BA3A (delta +54) flag=0 */
/*   [ 2] 0x0003BA10: tag=0x00dc value=217 -> L_03BA66 (delta +86) flag=0 */
/*   [ 3] 0x0003BA1C: tag=0x00dc value=230 -> L_03BA92 (delta +118) flag=0 */
/*   [ 4] 0x0003BA28: tag=0x00dc value=222 -> L_03BABE (delta +150) flag=0 */
/*   [ 5] 0x0003BA34: tag=0x00dc value=236 -> L_03BAEA (delta +182) flag=0 */

L_03BA40:
    if (!(g[985])) goto L_03BA6A;
L_03BA50:
    CALL_SCRIPT_INDIRECT(g[985], l[0]);
L_03BA6A:
    if (!(l[0] == g[973])) goto L_03BA9A;
L_03BA80:
    script_331(l[0]);
L_03BA9A:
    script_326(l[0], 8, 0, 0);
    script_1233(0);
    if (!(l[0] == GetProperty(g[973], 68))) goto L_03BB2C;
L_03BB08:
    SetProperty(g[973], 68, 0);
L_03BB2C:
    l[3] = GetProperty(l[0], 78);
    if (!(l[2] >= 100)) goto L_03BC64;
L_03BB68:
    if (!(!(GetProperty(l[0], 100)))) goto L_03BC0E;
L_03BB8C:
    if (!(l[3] && GetProperty(l[3], 46) == 0)) goto L_03BBE4;
L_03BBC0:
    script_2078(l[3], 0, 0);
L_03BBE4:
    script_2225(l[0], 0, 1);
    goto L_03BC64;
L_03BC0E:
    if (!(!(l[3]) || GetProperty(l[3], 46) == 0)) goto L_03BC64;
L_03BC44:
    script_2241(l[0], 0);
L_03BC64:
    script_1687(l[0]);
    script_2322(l[0]);
    script_354(l[0]);
    if (!(l[0] == g[1811])) goto L_03BCDE;
L_03BCC8:
    script_2004();
L_03BCDE:
    if (!(g[982])) goto L_03BD0E;
L_03BCEE:
    script_5959(l[0], 1);
L_03BD0E:
    if (!(l[2] < 100)) goto L_03BD74;
L_03BD24:
    SetUpdateScript(l[0], 1729);
    ExplodeModel(l[0], -77, 50, 1732);
    goto L_03BE7E;
L_03BD74:
    if (!(l[2] < 200)) goto L_03BDDA;
L_03BD8A:
    SetUpdateScript(l[0], 1729);
    ExplodeModel(l[0], -77, 50, 1731);
    goto L_03BE7E;
L_03BDDA:
    if (!(l[2] >= 550 && l[2] < 560)) goto L_03BE0A;
L_03BE02:
    nop();
    goto L_03BE7E;
L_03BE0A:
    script_2295(l[0]);
    script_1886(l[0]);
    script_1883(l[0], 0);
    SetUpdateScript(l[0], 1729);
L_03BE7E:
    script_2276(l[0], 0);
