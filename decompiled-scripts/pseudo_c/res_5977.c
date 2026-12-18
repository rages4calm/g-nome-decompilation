/* G-NOME script resource #5977 (script ordinal 1380)
 * script-image virtual address (relative): 0x0007C2B0; size 0x1E4 (484 bytes)
 * file offset 0x00095965; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(g[1848], NetDPGetTarget(), 1);
    l[1] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1);
    if (!(l[0])) goto L_07C44A;
L_07C328:
    if (!(l[1] && l[1] != g[1826] && GetProperty(l[1], 126) == l[0])) goto L_07C3CC;
L_07C36E:
    script_2226(l[1], 0, 0);
    NetDPProcessMessage(0, 0, 0, 0, 0, g[1991]);
    goto L_07C444;
L_07C3CC:
    NetDPProcessMessage(0, 0, 0, 0, 0, g[1991]);
    SetProperty(l[1], 126, 0);
    script_2241(l[0], 0);
L_07C444:
    goto L_07C494;
L_07C44A:
    if (!(l[1])) goto L_07C494;
L_07C45A:
    ObjectSetState(l[1], 0);
    script_2085(l[1]);
