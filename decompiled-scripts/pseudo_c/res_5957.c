/* G-NOME script resource #5957 (script ordinal 1360)
 * script-image virtual address (relative): 0x0007ACE6; size 0x17A (378 bytes)
 * file offset 0x0009439B; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_5958(g[973]);
    if (!(!(g[982] && DPPlayerIsHost()))) goto L_07AD28;
L_07AD26:
    return; /* halt */
L_07AD28:
    l[2] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[3] = 0;
L_07AD60:
    if (!(l[3] < l[2])) goto L_07AE60;
L_07AD76:
    l[0] = ARRAY_GET(g[1848], l[3], 1);
    if (!(l[0] && l[0] != g[973])) goto L_07AE4C;
L_07ADC2:
    l[1] = GetProperty(l[0], 0);
    if (!(l[1] >= 100 && l[1] < 231 || l[1] == 234 || l[1] == 232)) goto L_07AE4C;
L_07AE32:
    script_5958(l[0]);
L_07AE4C:
    (*(uint32_t*)(&l[3]))++;
    goto L_07AD60;
