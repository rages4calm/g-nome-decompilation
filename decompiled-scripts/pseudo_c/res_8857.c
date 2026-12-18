/* G-NOME script resource #8857 (script ordinal 1953)
 * script-image virtual address (relative): 0x000CE30C; size 0xCC (204 bytes)
 * file offset 0x000E79C1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1] == g[2] && l[0] == g[713])) goto L_0CE36E;
L_0CE334:
    SCHEDULE_CALLBACK(id=19, a1=8858, a2=20000, arg4=0);
    g[984] = 8859;
    script_8861();
L_0CE36E:
    if (!(l[1] == g[1] && l[0] == g[713])) goto L_0CE3D8;
L_0CE396:
    g[984] = 8859;
    script_8861();
    script_1671(l[1]);
