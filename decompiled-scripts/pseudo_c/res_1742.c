/* G-NOME script resource #1742 (script ordinal 357)
 * script-image virtual address (relative): 0x0001EB6A; size 0x2B0 (688 bytes)
 * file offset 0x0003821F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 0) == 270)) goto L_01EB96;
L_01EB94:
    return; /* halt */
L_01EB96:
    l[4] = GetProperty(l[0], 43);
    if (!(l[4] == 0 || GetProperty(l[0], 44) == 0)) goto L_01EBF8;
L_01EBF6:
    return; /* halt */
L_01EBF8:
    l[5] = GetProperty(l[0], 14);
    if (!(l[5] == 0)) goto L_01EC78;
L_01EC34:
    script_326(l[0], 1, 0, 0);
    script_2085(l[0]);
L_01EC78:
    l[5] = l[5] + 1;
    if (!(l[5] > l[4])) goto L_01ED1C;
L_01ECA6:
    SetProperty(l[0], 42, 1);
    script_330(l[0], 1);
    SetUpdateScript(l[0], 1723);
    l[5] = l[4];
L_01ED1C:
    SetProperty(l[0], 14, l[5]);
    l[3] = GetProperty(l[0], 44);
    l[2] = GetProperty(l[0], 79);
    if (!(l[2])) goto L_01EDC0;
L_01ED9C:
    AnimateModelFrame(l[2], l[3], l[5]);
L_01EDC0:
    l[2] = GetProperty(l[0], 81);
    if (!(l[2])) goto L_01EE1A;
L_01EDF6:
    AnimateModelFrame(l[2], l[3], l[5]);
