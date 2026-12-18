/* G-NOME script resource #9432 (script ordinal 2335)
 * script-image virtual address (relative): 0x000F85CE; size 0xA0 (160 bytes)
 * file offset 0x00111C83; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_5994(l[0], l[1]);
    if (!(l[0] == g[397])) goto L_0F866E;
L_0F8604:
    g[2514] = g[1868] + 60;
    SetUpdateScript(l[0], 9434);
    script_409(l[0], GetProperty(l[1], 113));
