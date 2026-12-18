/* G-NOME script resource #2307 (script ordinal 771)
 * script-image virtual address (relative): 0x0003F9FE; size 0x132 (306 bytes)
 * file offset 0x000590B3; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) < 100)) goto L_03FA34;
L_03FA28:
    return 0; /* VM result state+0x3e1f */
L_03FA34:
    l[4] = GetProperty(l[0], 89);
    l[5] = GetProperty(l[0], 102);
    l[6] = 0;
L_03FA92:
    if (!(l[6] < l[5])) goto L_03FB30;
L_03FAA8:
    if (!(l[1] == ARRAY_GET(l[4], 0, l[6], 0))) goto L_03FB1C;
L_03FADC:
    if (!(l[3] == -1)) goto L_03FB1A;
L_03FAF4:
    script_1666(l[0], l[6]);
    goto L_03FB1C;
L_03FB1A:
    nop();
L_03FB1C:
    (*(uint32_t*)(&l[6]))++;
    goto L_03FA92;
