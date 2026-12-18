/* G-NOME script resource #2230 (script ordinal 705)
 * script-image virtual address (relative): 0x00036CDC; size 0xB8 (184 bytes)
 * file offset 0x00050391; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = script_2060(l[0]);
    l[4] = l[1] * l[3] / l[2];
    if (!(l[4] > 30)) goto L_036D48;
L_036D30:
    l[4] = 30;
    goto L_036D74;
L_036D48:
    if (!(l[4] < -30)) goto L_036D74;
L_036D60:
    l[4] = -30;
L_036D74:
    script_2062(l[0], l[4]);
