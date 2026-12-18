/* G-NOME script resource #2271 (script ordinal 735)
 * script-image virtual address (relative): 0x0003AD66; size 0xB6 (182 bytes)
 * file offset 0x0005441B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 125) > 0 && GetProperty(l[1], 0) >= 100)) goto L_03AE1C;
L_03ADB4:
    script_2270(l[1], 1, 0);
    SetProperty(l[1], 117, 1);
    script_2050(l[0], 125);
