/* G-NOME script resource #2151 (script ordinal 646)
 * script-image virtual address (relative): 0x0003231A; size 0x9E (158 bytes)
 * file offset 0x0004B9CF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(l[0], 3))) goto L_03235E;
L_03233E:
    script_2154(l[0]);
    goto L_032378;
L_03235E:
    script_2153(l[0]);
L_032378:
    ObjectSetScene(l[0], 0);
    ObjectSetState(l[0], 1);
