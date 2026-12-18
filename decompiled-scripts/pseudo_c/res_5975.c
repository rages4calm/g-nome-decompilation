/* G-NOME script resource #5975 (script ordinal 1378)
 * script-image virtual address (relative): 0x0007C000; size 0x248 (584 bytes)
 * file offset 0x000956B5; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    l[1] = ARRAY_GET(g[1848], NetDPGetTarget(), 1);
    if (!(l[0] == g[973])) goto L_07C134;
L_07C07E:
    if (!(g[1989])) goto L_07C0B2;
L_07C08E:
    g[1989] = 0;
    g[1990] = 0;
L_07C0B2:
    if (!(GetProperty(l[0], 129) > NetDPGetInstance())) goto L_07C0E6;
L_07C0E4:
    return; /* halt */
L_07C0E6:
    if (!(l[1])) goto L_07C110;
L_07C0F6:
    script_5958(l[1]);
L_07C110:
    SetProperty(l[0], 143, 0);
L_07C134:
    if (!(l[0] && l[1])) goto L_07C214;
L_07C150:
    if (!(g[1989] && g[1990] == l[1])) goto L_07C184;
L_07C172:
    g[1989] = 0;
L_07C184:
    if (!(GetProperty(l[0], 129) <= NetDPGetInstance())) goto L_07C214;
L_07C1B6:
    script_2240(l[0], l[1], 1);
    if (!(l[0] != g[973])) goto L_07C214;
L_07C1F0:
    SetProperty(l[0], 143, 15000);
L_07C214:
    NetDPProcessMessage(l[0], 0, 0, 0, 0, g[1991]);
