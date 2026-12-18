/* G-NOME script resource #2526 (script ordinal 859)
 * script-image virtual address (relative): 0x00049E52; size 0x84 (132 bytes)
 * file offset 0x00063507; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 39);
    DELETE_RESOURCE(l[1]);
    SetProperty(l[0], 39, 0);
    script_2276(l[0], 1);
