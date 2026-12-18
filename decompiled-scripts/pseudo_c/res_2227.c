/* G-NOME script resource #2227 (script ordinal 702)
 * script-image virtual address (relative): 0x00036218; size 0xD6 (214 bytes)
 * file offset 0x0004F8CD; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = GetProperty(l[0], 0);
    l[5] = 0;
    if (!(l[4] < 100)) goto L_03629C;
L_036266:
    l[5] = script_2229(l[0], l[1], l[2], l[3]);
    goto L_0362E2;
L_03629C:
    if (!(l[4] < 200)) goto L_0362E2;
L_0362B2:
    l[5] = script_2239(l[0], l[1], l[2], l[3]);
L_0362E2:
    return l[5]; /* VM result state+0x3e1f */
