/* G-NOME script resource #5992 (script ordinal 1394)
 * script-image virtual address (relative): 0x0007D24A; size 0xF8 (248 bytes)
 * file offset 0x000968FF; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2367])) goto L_07D25C;
L_07D25A:
    return; /* halt */
L_07D25C:
    l[2] = ARRAY_GET(g[1848], l[0], 1);
    if (!(l[2] == g[973])) goto L_07D2F2;
L_07D29C:
    if (!(l[1])) goto L_07D2D2;
L_07D2AC:
    script_2246(1000, -1);
    goto L_07D2EC;
L_07D2D2:
    script_2249(1000);
L_07D2EC:
    goto L_07D342;
L_07D2F2:
    if (!(l[1])) goto L_07D322;
L_07D302:
    script_2249(1000);
    goto L_07D342;
L_07D322:
    script_2246(1000, -1);
