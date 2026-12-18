/* G-NOME script resource #2481 (script ordinal 845)
 * script-image virtual address (relative): 0x00044DD0; size 0x27A (634 bytes)
 * file offset 0x0005E485; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[1834];
L_044DE2:
    if (!(l[0] < g[1833])) goto L_04504A;
L_044DF8:
    l[1] = g[1836];
L_044E0A:
    if (!(l[1] < g[1835])) goto L_044F0A;
L_044E20:
    l[2] = script_2039(1, 2477, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2479, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_044E0A;
L_044F0A:
    l[0] = &l[0] + 600;
    l[1] = g[1836];
L_044F30:
    if (!(l[1] < g[1835])) goto L_045030;
L_044F46:
    l[2] = script_2039(1, 2478, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2480, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_044F30;
L_045030:
    l[0] = &l[0] + 600;
    goto L_044DE2;
