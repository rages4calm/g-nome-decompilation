/* G-NOME script resource #1750 (script ordinal 365)
 * script-image virtual address (relative): 0x0001F322; size 0xDA (218 bytes)
 * file offset 0x000389D7; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = getCurrentAnimationType(l[0]);
    if (!(l[1] != 5)) goto L_01F3FC;
L_01F358:
    if (!(script_2060(l[0]) == 0)) goto L_01F39C;
L_01F37C:
    script_2062(l[0], 10);
L_01F39C:
    installAnimationType(l[0], 5);
    script_2064(l[0], 0);
    SetObjectFramerate(l[0], 1500);
