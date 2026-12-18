/* G-NOME script resource #19 (script ordinal 19)
 * script-image virtual address (relative): 0x00001B66; size 0x5E (94 bytes)
 * file offset 0x0001B21B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1198])) goto L_001BA0;
L_001B76:
    script_20(l[0], &g[1098], &g[998]);
    goto L_001BC4;
L_001BA0:
    script_20(l[0], &g[998], &g[1098]);
