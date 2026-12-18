/* G-NOME script resource #1754 (script ordinal 369)
 * script-image virtual address (relative): 0x0001F5BC; size 0xD4 (212 bytes)
 * file offset 0x00038C71; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[2])) goto L_01F690;
L_01F5F6:
    switch (l[1]) {
      case 0: goto L_01F682;
      case 1: goto L_01F6AE;
      case 2: goto L_01F6DA;
      default: goto L_01F690;
    }
L_01F60C:
    script_1748(l[2]);
    goto L_01F690;
L_01F62C:
    script_1750(l[2]);
    goto L_01F690;
L_01F64C:
    script_1752(l[2]);
    goto L_01F690;
/* --- embedded 0xdc table: 3 x 12 bytes at 0x0001F66C..0x0001F690, owner L_01F5F6 --- */
/*   [ 0] 0x0001F66C: tag=0x00dc value=0 -> L_01F682 (delta +22) flag=0 */
/*   [ 1] 0x0001F678: tag=0x00dc value=1 -> L_01F6AE (delta +54) flag=0 */
/*   [ 2] 0x0001F684: tag=0x00dc value=2 -> L_01F6DA (delta +86) flag=0 */

