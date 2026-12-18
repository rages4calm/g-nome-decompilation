/* G-NOME script resource #2524 (script ordinal 857)
 * script-image virtual address (relative): 0x00049B50; size 0x12E (302 bytes)
 * file offset 0x00063205; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 1200 / 2;
    l[4] = 1200 / 2;
    switch (l[2]) {
      case 0: goto L_049C64;
      case -9000: goto L_049C9E;
      case 18000: goto L_049CD8;
      case 9000: goto L_049D12;
      default: goto L_049B96;
    }
L_049B96:
    *(uint32_t*)(l[0]) = l[0] - l[3];
    *(uint32_t*)(l[1]) = l[1] - l[4];
    goto L_049C7E;
L_049BC4:
    *(uint32_t*)(l[0]) = l[0] + l[3];
    *(uint32_t*)(l[1]) = l[1] - l[4];
    goto L_049C7E;
L_049BF2:
    *(uint32_t*)(l[0]) = l[0] + l[3];
    *(uint32_t*)(l[1]) = l[1] + l[4];
    goto L_049C7E;
L_049C20:
    *(uint32_t*)(l[0]) = l[0] - l[3];
    *(uint32_t*)(l[1]) = l[1] + l[4];
    goto L_049C7E;
/* --- embedded 0xdc table: 4 x 12 bytes at 0x00049C4E..0x00049C7E, owner L_049B80 --- */
/*   [ 0] 0x00049C4E: tag=0x00dc value=0 -> L_049C64 (delta +22) flag=0 */
/*   [ 1] 0x00049C5A: tag=0x00dc value=-9000 -> L_049C9E (delta +68) flag=0 */
/*   [ 2] 0x00049C66: tag=0x00dc value=18000 -> L_049CD8 (delta +114) flag=0 */
/*   [ 3] 0x00049C72: tag=0x00dc value=9000 -> L_049D12 (delta +160) flag=0 */

