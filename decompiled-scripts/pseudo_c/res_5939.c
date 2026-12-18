/* G-NOME script resource #5939 (script ordinal 1342)
 * script-image virtual address (relative): 0x0007804C; size 0x302 (770 bytes)
 * file offset 0x00091701; chunk 4; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[5] = 0;
    if (!(l[0])) goto L_07834E;
L_07806E:
    SetProperty(l[0], 54, l[1]);
    script_409(l[0], l[2]);
    l[5] = *(uint32_t*)(&g[2022] + (l[3])*4);
    if (!(!(l[5]))) goto L_07825A;
L_0780DC:
    if (!(g[1984])) goto L_0781F0;
L_0780EC:
    if (!(g[982] && DPPlayerIsHost())) goto L_0781C4;
L_078110:
    SetProperty(l[0], 77, -1);
    script_5958(l[0]);
    SetProperty(l[0], 18, 500);
    SetProperty(l[0], 128, 5000 + 11 * l[3]);
    script_5993(l[0]);
    goto L_0781EA;
L_0781C4:
    SetProperty(l[0], 77, -1);
L_0781EA:
    goto L_078254;
L_0781F0:
    SetPosition(l[0], 0, 1000, 0);
    ObjectSetState(l[0], 1);
    script_2086(l[0]);
L_078254:
    goto L_07834E;
L_07825A:
    SetProperty(l[0], 18, 5000 + 11 * l[3]);
    SetProperty(l[0], 128, 5000 + 11 * l[3]);
    SetProperty(l[0], 19, RANDOM_RANGE(0, 2000));
    SetProperty(l[0], 143, RANDOM_RANGE(0, 1000));
    SetProperty(l[0], 77, l[5]);
