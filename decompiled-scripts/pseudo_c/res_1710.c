/* G-NOME script resource #1710 (script ordinal 325)
 * script-image virtual address (relative): 0x0001C9F4; size 0x15E (350 bytes)
 * file offset 0x000360A9; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 123);
    l[3] = GetProperty(l[0], 122);
    if (!(!(l[3]))) goto L_01CA54;
L_01CA52:
    return; /* halt */
L_01CA54:
    if (!(l[2] == 0)) goto L_01CA8E;
L_01CA6A:
    SetProperty(l[0], 123, l[3]);
L_01CA8E:
    l[2] = l[2] - l[1];
    if (!(l[2] <= 0)) goto L_01CB2E;
L_01CABC:
    if (!(GetProperty(l[0], 77) < 0)) goto L_01CB00;
L_01CAE6:
    script_400(l[0]);
L_01CB00:
    l[2] = GetProperty(l[0], 122) / 2;
    return; /* halt */
L_01CB2E:
    SetProperty(l[0], 123, l[2]);
