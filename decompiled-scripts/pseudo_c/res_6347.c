/* G-NOME script resource #6347 (script ordinal 1474)
 * script-image virtual address (relative): 0x00085C8C; size 0x56 (86 bytes)
 * file offset 0x0009F341; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2095] + 12 < 63)) goto L_085CCC;
L_085CA8:
    (*(uint32_t*)(&g[2095]))++;
    script_6345();
L_085CCC:
    script_6349();
