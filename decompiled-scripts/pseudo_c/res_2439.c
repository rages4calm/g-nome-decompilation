/* G-NOME script resource #2439 (script ordinal 843)
 * script-image virtual address (relative): 0x000448DC; size 0x27A (634 bytes)
 * file offset 0x0005DF91; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[1834];
L_0448EE:
    if (!(l[0] < g[1833])) goto L_044B56;
L_044904:
    l[1] = g[1836];
L_044916:
    if (!(l[1] < g[1835])) goto L_044A16;
L_04492C:
    l[2] = script_2039(1, 2435, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2437, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_044916;
L_044A16:
    l[0] = &l[0] + 600;
    l[1] = g[1836];
L_044A3C:
    if (!(l[1] < g[1835])) goto L_044B3C;
L_044A52:
    l[2] = script_2039(1, 2436, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    l[2] = script_2039(1, 2438, l[0], l[1], 0, 0, 260);
    SetLevel(l[2], -100);
    l[1] = &l[1] + 600;
    goto L_044A3C;
L_044B3C:
    l[0] = &l[0] + 600;
    goto L_0448EE;
