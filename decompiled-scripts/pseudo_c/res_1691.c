/* G-NOME script resource #1691 (script ordinal 306)
 * script-image virtual address (relative): 0x0001B748; size 0x14A (330 bytes)
 * file offset 0x00034DFD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = COPY_RESOURCE(1245);
    if (!(l[3])) goto L_01B886;
L_01B778:
    AddObject(l[3], 0, l[0], l[1], l[2]);
    SetRadius(l[3], 10);
    script_2066(l[3], 0, 1000, 1000, 0);
    script_2067(l[3], -5000, 8000);
    SetProperty(l[3], 45, 0);
    SetProperty(l[3], 44, 50);
    SetProperty(l[3], 42, 0);
L_01B886:
    return l[3]; /* VM result state+0x3e1f */
