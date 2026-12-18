/* G-NOME script resource #436 (script ordinal 144)
 * script-image virtual address (relative): 0x000096A2; size 0x8C (140 bytes)
 * file offset 0x00022D57; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    SetRadius(l[0], l[1]);
    SetHotSpotRadius(GetCallbackParm(l[0], 1), l[1]);
    script_433(l[0]);
    script_428(l[0], 500);
