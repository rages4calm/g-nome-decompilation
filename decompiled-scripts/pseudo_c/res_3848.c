/* G-NOME script resource #3848 (script ordinal 1021)
 * script-image virtual address (relative): 0x0005EA80; size 0x5C (92 bytes)
 * file offset 0x00078135; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_05EA92:
    if (!(l[0] < g[1899])) goto L_05EADC;
L_05EAA8:
    script_3849(l[0], -1);
    (*(uint32_t*)(&l[0]))++;
    goto L_05EA92;
