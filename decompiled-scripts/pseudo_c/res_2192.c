/* G-NOME script resource #2192 (script ordinal 684)
 * script-image virtual address (relative): 0x0003438A; size 0x174 (372 bytes)
 * file offset 0x0004DA3F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 0) < 100)) goto L_0343DE;
L_0343B4:
    l[0] = 15;
    l[2] = 30;
    goto L_034402;
L_0343DE:
    l[0] = 30;
    l[2] = 47;
L_034402:
    g[972] = 2;
    script_2147(g[973]);
    SetProperty(g[973], 42, l[0]);
    AttachCamera(g[973], 0, 0, l[2] + l[0] * 2, -(l[0] * 12));
    script_1225();
    script_339(1);
    script_1227(g[973]);
    script_2137(g[973], 1);
