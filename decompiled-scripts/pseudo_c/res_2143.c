/* G-NOME script resource #2143 (script ordinal 638)
 * script-image virtual address (relative): 0x000316FA; size 0xD0 (208 bytes)
 * file offset 0x0004ADAF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 39);
    if (!(!(l[1]))) goto L_03178A;
L_031732:
    l[1] = COPY_RESOURCE(GetProperty(l[0], 1));
    SetProperty(l[0], 39, l[1]);
L_03178A:
    ObjectSetState(l[0], 0);
    LinkModel(l[0], l[1]);
