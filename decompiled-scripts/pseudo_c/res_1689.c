/* G-NOME script resource #1689 (script ordinal 304)
 * script-image virtual address (relative): 0x0001B21C; size 0x296 (662 bytes)
 * file offset 0x000348D1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 0);
    l[3] = GetProperty(l[0], 53);
    l[4] = GetProperty(l[0], 54);
    l[5] = GetProperty(l[0], 58);
    l[6] = script_1683(l[0]);
    l[7] = GetProperty(l[0], 59);
    if (!(l[7])) goto L_01B30C;
L_01B30A:
    nop();
L_01B30C:
    if (!(l[6] == 7)) goto L_01B39C;
L_01B322:
    if (!(g[982])) goto L_01B34C;
L_01B332:
    script_5963(l[0]);
L_01B34C:
    if (!(g[1780] == l[0] && GetProperty(l[0], 42) == g[973])) goto L_01B39C;
L_01B386:
    script_1688();
L_01B39C:
    script_1881(l[0], l[5], l[1]);
    if (!(l[1] == -1)) goto L_01B47E;
L_01B3D8:
    switch (l[2]) {
      case 301: goto L_01B464;
      case 302: goto L_01B470;
      case 303: goto L_01B4AC;
      case 304: goto L_01B4B8;
      default: goto L_01B47E;
    }
L_01B3EE:
    script_1690(l[0], l[3], 1, l[4]);
    goto L_01B47E;
L_01B41E:
    script_1690(l[0], l[3], 0, l[4]);
    goto L_01B47E;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x0001B44E..0x0001B47E, owner L_01B3D8 --- */
/*   [ 0] 0x0001B44E: tag=0x00dc value=301 -> L_01B464 (delta +22) flag=0 */
/*   [ 1] 0x0001B45A: tag=0x00dc value=302 -> L_01B470 (delta +22) flag=0 */
/*   [ 2] 0x0001B466: tag=0x00dc value=303 -> L_01B4AC (delta +70) flag=0 */
/*   [ 3] 0x0001B472: tag=0x00dc value=304 -> L_01B4B8 (delta +70) flag=0 */

L_01B47E:
    script_1686(l[0]);
    script_2084(l[0]);
