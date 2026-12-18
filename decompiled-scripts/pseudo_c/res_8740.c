/* G-NOME script resource #8740 (script ordinal 1871)
 * script-image virtual address (relative): 0x000C6C3A; size 0xFA (250 bytes)
 * file offset 0x000E02EF; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] != g[973] && GetProperty(l[0], 115) == 2 && GetProperty(l[0], 77))) goto L_0C6CF2;
L_0C6C92:
    (*(uint32_t*)(&g[707]))++;
    if (!(g[707] >= g[2432])) goto L_0C6CEC;
L_0C6CB6:
    script_8318(1, 2);
    script_2245();
L_0C6CEC:
    goto L_0C6D1A;
L_0C6CF2:
    if (!(l[0] == g[1])) goto L_0C6D1A;
L_0C6D08:
    g[1] = 0;
L_0C6D1A:
    script_4(l[0]);
