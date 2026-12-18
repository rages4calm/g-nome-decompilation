/* G-NOME script resource #1900 (script ordinal 412)
 * script-image virtual address (relative): 0x0002162C; size 0xB8 (184 bytes)
 * file offset 0x0003ACE1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = g[1799];
    g[1799] = &g[1799] + l[0];
    if (!(g[1799] > 3 - 1)) goto L_021686;
L_02166E:
    g[1799] = 0;
    goto L_0216B4;
L_021686:
    if (!(g[1799] < 0)) goto L_0216B4;
L_02169C:
    g[1799] = 3 - 1;
L_0216B4:
    script_1889();
    script_1890(l[2]);
