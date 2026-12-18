/* G-NOME script resource #2460 (script ordinal 844)
 * script-image virtual address (relative): 0x00044B56; size 0x27A (634 bytes)
 * file offset 0x0005E20B; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[1834];
L_044B68:
    if (!(l[0] < g[1833])) goto L_044DD0;
L_044B7E:
    l[1] = g[1836];
L_044B90:
    if (!(l[1] < g[1835])) goto L_044C90;
L_044BA6:
    l[2] = script_2039(1, 2456, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2458, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_044B90;
L_044C90:
    l[0] = &l[0] + 600;
    l[1] = g[1836];
L_044CB6:
    if (!(l[1] < g[1835])) goto L_044DB6;
L_044CCC:
    l[2] = script_2039(1, 2457, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2459, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_044CB6;
L_044DB6:
    l[0] = &l[0] + 600;
    goto L_044B68;
