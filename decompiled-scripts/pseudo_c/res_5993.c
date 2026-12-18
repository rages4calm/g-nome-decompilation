/* G-NOME script resource #5993 (script ordinal 1395)
 * script-image virtual address (relative): 0x0007D342; size 0x1F4 (500 bytes)
 * file offset 0x000969F7; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = 0;
    l[3] = script_2337(l[0], l[0], &l[1]);
    l[4] = script_2335(l[0], &l[2]);
    if (!(l[3])) goto L_07D3EC;
L_07D3C6:
    l[1] = ObjectDistance(l[0], l[3]);
L_07D3EC:
    if (!(l[4])) goto L_07D422;
L_07D3FC:
    l[2] = ObjectDistance(l[0], l[4]);
L_07D422:
    if (!(l[3])) goto L_07D4D8;
L_07D432:
    if (!(!(l[4]))) goto L_07D46E;
L_07D444:
    script_2343(l[0], l[3], 4);
    goto L_07D4D2;
L_07D46E:
    if (!(l[1] < l[2])) goto L_07D4AE;
L_07D484:
    script_2343(l[0], l[3], 4);
    goto L_07D4D2;
L_07D4AE:
    script_2342(l[0], l[4], 4);
L_07D4D2:
    goto L_07D536;
L_07D4D8:
    if (!(l[4])) goto L_07D512;
L_07D4E8:
    script_2342(l[0], l[4], 4);
    goto L_07D536;
L_07D512:
    script_2347(l[0], 4, 10000);
