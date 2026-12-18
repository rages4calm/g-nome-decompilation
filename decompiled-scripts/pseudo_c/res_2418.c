/* G-NOME script resource #2418 (script ordinal 842)
 * script-image virtual address (relative): 0x00044662; size 0x27A (634 bytes)
 * file offset 0x0005DD17; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[1834];
L_044674:
    if (!(l[0] < g[1833])) goto L_0448DC;
L_04468A:
    l[1] = g[1836];
L_04469C:
    if (!(l[1] < g[1835])) goto L_04479C;
L_0446B2:
    l[2] = script_2039(1, 2414, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2416, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_04469C;
L_04479C:
    l[0] = &l[0] + 600;
    l[1] = g[1836];
L_0447C2:
    if (!(l[1] < g[1835])) goto L_0448C2;
L_0447D8:
    l[2] = script_2039(1, 2415, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2417, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_0447C2;
L_0448C2:
    l[0] = &l[0] + 600;
    goto L_044674;
