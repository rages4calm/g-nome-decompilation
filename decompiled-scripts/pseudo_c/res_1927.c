/* G-NOME script resource #1927 (script ordinal 424)
 * script-image virtual address (relative): 0x00021CC6; size 0x56 (86 bytes)
 * file offset 0x0003B37B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1807])) goto L_021CF2;
L_021CD6:
    script_6004();
    goto L_021D08;
L_021CF2:
    script_5999();
L_021D08:
    g[1807] = !(g[1807]);
