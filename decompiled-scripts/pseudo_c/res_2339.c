/* G-NOME script resource #2339 (script ordinal 800)
 * script-image virtual address (relative): 0x00041DDE; size 0x478 (1144 bytes)
 * file offset 0x0005B493; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = 0;
    l[3] = 0;
    l[9] = 0;
    if (!(!(script_2080(l[0], g[973])) && script_2359(l[0]))) goto L_041EC2;
L_041E78:
    clearTaskList(l[0]);
    script_2345(l[0], g[973], 1, 100, 200);
    return; /* halt */
L_041EC2:
    if (!(l[1] > -1)) goto L_04221E;
L_041EDA:
    l[2] = getTaskField(l[0], l[1], 0);
    l[6] = GetProperty(l[0], 59);
    switch (l[2]) {
      case 2019: goto L_04220A;
      case 2025: goto L_04242C;
      case 2027: goto L_042438;
      default: goto L_042218;
    }
L_041F40:
    l[3] = getTaskField(l[0], l[1], 3);
    if (!(l[3])) goto L_042150;
L_041F7A:
    if (!(!(script_2080(l[3], l[0])))) goto L_041FDE;
L_041F9E:
    completeTask(l[0], l[1]);
    script_421(l[0]);
    goto L_042150;
L_041FDE:
    l[7] = GetProperty(l[3], 59);
    l[4] = ARRAY_GET(2316, l[6], l[7]);
    l[5] = ARRAY_GET(2317, l[6], l[7]);
    l[8] = GetProperty(l[0], 108);
    l[9] = GetProperty(l[0], 18) / 100;
    if (!(l[4] > 20 && g[1868] - l[5] <= GetProperty(l[0], 18) / 100 && l[8] < 1000)) goto L_04212C;
L_042102:
    SetProperty(l[0], 63, 1);
    goto L_042150;
L_04212C:
    SetProperty(l[0], 63, 0);
L_042150:
    goto L_042218;
L_042156:
    l[3] = getTaskField(l[0], l[1], 3);
    if (!(l[3] && GetProperty(l[0], 108) > 5000)) goto L_0421EE;
L_0421B4:
    completeTask(l[0], l[1]);
    script_421(l[0]);
L_0421EE:
    goto L_042218;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x000421F4..0x00042218, owner L_041F2A --- */
/*   [ 0] 0x000421F4: tag=0x00dc value=2019 -> L_04220A (delta +22) flag=0 */
/*   [ 1] 0x00042200: tag=0x00dc value=2025 -> L_04242C (delta +556) flag=0 */
/*   [ 2] 0x0004220C: tag=0x00dc value=2027 -> L_042438 (delta +556) flag=0 */

L_042218:
    goto L_042256;
L_04221E:
    script_2347(l[0], 1, GetProperty(l[0], 40));
