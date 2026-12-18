/* G-NOME script resource #2024 (script ordinal 519)
 * script-image virtual address (relative): 0x00028D8A; size 0xE6 (230 bytes)
 * file offset 0x0004243F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 60);
    l[2] = getTaskField(l[0], l[1], 4);
    SetProperty(l[0], 18, 2000);
    SetProperty(l[0], 52, 0);
    if (!(script_2015(l[0], l[2], l[0], l[1], 0))) goto L_028E56;
L_028E54:
    return; /* halt */
L_028E56:
    script_2007(l[0]);
