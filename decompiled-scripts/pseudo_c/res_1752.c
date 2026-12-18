/* G-NOME script resource #1752 (script ordinal 367)
 * script-image virtual address (relative): 0x0001F446; size 0xDA (218 bytes)
 * file offset 0x00038AFB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = getCurrentAnimationType(l[0]);
    if (!(l[1] != 7)) goto L_01F520;
L_01F47C:
    if (!(script_2060(l[0]) == 0)) goto L_01F4C0;
L_01F4A0:
    script_2062(l[0], 10);
L_01F4C0:
    installAnimationType(l[0], 7);
    script_2064(l[0], 0);
    SetObjectFramerate(l[0], 1500);
