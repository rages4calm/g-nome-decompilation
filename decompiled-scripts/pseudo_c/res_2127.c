/* G-NOME script resource #2127 (script ordinal 622)
 * script-image virtual address (relative): 0x00030350; size 0x1B4 (436 bytes)
 * file offset 0x00049A05; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]) || !(g[1848]))) goto L_030370;
L_03036E:
    return; /* halt */
L_030370:
    l[2] = 0;
    l[3] = GetProperty(l[0], 0);
    if (!(l[3] == 222)) goto L_030504;
L_0303BE:
    l[4] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[5] = 0;
L_0303F6:
    if (!(l[2] < l[4])) goto L_030504;
L_03040C:
    l[5] = ARRAY_GET(g[1848], l[2], 1);
    if (!(l[5] && GetProperty(l[5], 45) == l[0])) goto L_0304F0;
L_03046A:
    SetProperty(l[5], 113, l[1]);
    setCurrentTask(l[5], 2024, 2, 0, 2000, 0, 0, 0, 0);
    SetUpdateScript(l[5], 1743);
L_0304F0:
    (*(uint32_t*)(&l[2]))++;
    goto L_0303F6;
