/* G-NOME script resource #2040 (script ordinal 535)
 * script-image virtual address (relative): 0x0002AF54; size 0x148 (328 bytes)
 * file offset 0x00044609; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[6] = COPY_RESOURCE(l[0]);
    l[7] = 0;
    if (!(l[4] == 1)) goto L_02AFAE;
L_02AF9C:
    l[7] = g[1846];
L_02AFAE:
    SetProperty(l[6], 0, l[5]);
    AddObject(l[6], 0, l[1], l[7], l[2]);
    SetGravity(l[6], 0);
    ObjectYaw(l[6], l[3]);
    UpdatePosOrient(l[6], 1);
    if (!(l[5] < 240)) goto L_02B090;
L_02B076:
    script_2042(l[6]);
L_02B090:
    return l[6]; /* VM result state+0x3e1f */
