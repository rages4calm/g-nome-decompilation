/* G-NOME script resource #1707 (script ordinal 322)
 * script-image virtual address (relative): 0x0001C32C; size 0x14A (330 bytes)
 * file offset 0x000359E1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = COPY_RESOURCE(l[0]);
    if (!(l[4])) goto L_01C46A;
L_01C35C:
    AddObject(l[4], 0, l[1], l[2], l[3]);
    SetRadius(l[4], 5);
    script_2066(l[4], 0, 1000, 1000, 0);
    script_2067(l[4], -5000, 8000);
    SetProperty(l[4], 45, 0);
    SetProperty(l[4], 44, 50);
    SetProperty(l[4], 42, 0);
L_01C46A:
    return l[4]; /* VM result state+0x3e1f */
