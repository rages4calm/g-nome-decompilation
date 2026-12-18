/* G-NOME script resource #3842 (script ordinal 1015)
 * script-image virtual address (relative): 0x0005DE70; size 0x504 (1284 bytes)
 * file offset 0x00077525; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    switch (l[1]) {
      case 551: goto L_05E34E;
      case 552: goto L_05E3D4;
      case 550: goto L_05E440;
      case 553: goto L_05E44C;
      default: goto L_05E368;
    }
L_05DE98:
    script_2312(l[0]);
    script_2315(l[0]);
    if (!(l[0] == g[973])) goto L_05DF0C;
L_05DEE2:
    script_334(220, 1, 1, 1);
L_05DF0C:
    goto L_05E368;
L_05DF12:
    script_1671(l[0]);
    if (!(l[0] == g[973])) goto L_05DF6C;
L_05DF42:
    script_334(221, 1, 1, 1);
L_05DF6C:
    goto L_05E368;
L_05DF72:
    if (!(l[2] <= 50)) goto L_05E12E;
L_05DF88:
    if (!(GetProperty(l[0], 0) < 100)) goto L_05E050;
L_05DFB2:
    if (!(l[2] <= 10)) goto L_05DFEE;
L_05DFC8:
    script_1659(l[0], 32);
    goto L_05E04A;
L_05DFEE:
    if (!(l[2] <= 30)) goto L_05E02A;
L_05E004:
    script_1659(l[0], 25);
    goto L_05E04A;
L_05E02A:
    script_1659(l[0], 20);
L_05E04A:
    goto L_05E0E8;
L_05E050:
    if (!(l[2] <= 15)) goto L_05E08C;
L_05E066:
    script_1659(l[0], 32);
    goto L_05E0E8;
L_05E08C:
    if (!(l[2] <= 30)) goto L_05E0C8;
L_05E0A2:
    script_1659(l[0], 25);
    goto L_05E0E8;
L_05E0C8:
    script_1659(l[0], 26);
L_05E0E8:
    if (!(l[0] == g[973])) goto L_05E128;
L_05E0FE:
    script_334(225, 1, 1, 1);
L_05E128:
    goto L_05E332;
L_05E12E:
    if (!(l[2] <= 60 && !(GetProperty(l[0], 140)))) goto L_05E1F2;
L_05E164:
    SetProperty(l[0], 117, 1);
    SetProperty(l[0], 116, 1000);
    if (!(l[0] == g[973])) goto L_05E1EC;
L_05E1C2:
    script_334(223, 1, 1, 1);
L_05E1EC:
    goto L_05E332;
L_05E1F2:
    if (!(l[2] <= 70)) goto L_05E2D2;
L_05E208:
    script_2313(l[0]);
    script_2314(l[0]);
    if (!(l[0] == g[973])) goto L_05E29C;
L_05E252:
    script_334(224, 1, 1, 1);
    script_879(l[0]);
    goto L_05E2CC;
L_05E29C:
    if (!(l[0] == g[1811])) goto L_05E2CC;
L_05E2B2:
    script_880(g[973]);
L_05E2CC:
    goto L_05E332;
L_05E2D2:
    script_2136(l[0], 1);
    if (!(l[0] == g[973])) goto L_05E332;
L_05E308:
    script_334(222, 1, 1, 1);
L_05E332:
    goto L_05E368;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0005E338..0x0005E368, owner L_05DE82 --- */
/*   [ 0] 0x0005E338: tag=0x00dc value=551 -> L_05E34E (delta +22) flag=0 */
/*   [ 1] 0x0005E344: tag=0x00dc value=552 -> L_05E3D4 (delta +144) flag=0 */
/*   [ 2] 0x0005E350: tag=0x00dc value=550 -> L_05E440 (delta +240) flag=0 */
/*   [ 3] 0x0005E35C: tag=0x00dc value=553 -> L_05E44C (delta +240) flag=0 */

L_05E368:
    return l[3]; /* VM result state+0x3e1f */
