/* G-NOME script resource #2150 (script ordinal 645)
 * script-image virtual address (relative): 0x00032238; size 0xE2 (226 bytes)
 * file offset 0x0004B8ED; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 7))) goto L_03227C;
L_03225C:
    script_2149(l[0]);
    goto L_0322DA;
L_03227C:
    if (!(GetProperty(l[0], 4))) goto L_0322C0;
L_0322A0:
    script_2148(l[0]);
    goto L_0322DA;
L_0322C0:
    script_2147(l[0]);
L_0322DA:
    ObjectSetScene(l[0], 0);
    ObjectSetState(l[0], 1);
