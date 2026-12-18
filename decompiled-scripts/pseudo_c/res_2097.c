/* G-NOME script resource #2097 (script ordinal 592)
 * script-image virtual address (relative): 0x0002ECA0; size 0x86 (134 bytes)
 * file offset 0x00048355; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(l[0]))) goto L_02ECB4;
L_02ECB2:
    return; /* halt */
L_02ECB4:
    SetProperty(l[0], 78, l[1]);
    SetProperty(l[0], 77, l[2]);
    if (!(l[1])) goto L_02ED26;
L_02ED0C:
    script_2086(l[1]);
