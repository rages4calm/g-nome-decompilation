/* G-NOME script resource #2273 (script ordinal 737)
 * script-image virtual address (relative): 0x0003B01C; size 0x15A (346 bytes)
 * file offset 0x000546D1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(GetProperty(l[0], 117)))) goto L_03B08E;
L_03B040:
    SetProperty(l[0], 116, 0);
    if (!(g[997])) goto L_03B08E;
L_03B074:
    CALL_SCRIPT_INDIRECT(g[997], l[0]);
L_03B08E:
    if (!(!(l[1]) && g[982])) goto L_03B0C4;
L_03B0AA:
    script_2265(l[0]);
L_03B0C4:
    SetProperty(l[0], 142, 0);
    if (!(GetProperty(l[0], 115) != 2)) goto L_03B136;
L_03B112:
    SetProperty(l[0], 100, 1);
L_03B136:
    if (!(l[0] == g[973])) goto L_03B176;
L_03B14C:
    script_334(203, 1, 1, 1);
