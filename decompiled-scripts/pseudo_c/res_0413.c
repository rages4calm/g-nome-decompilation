/* G-NOME script resource #413 (script ordinal 122)
 * script-image virtual address (relative): 0x0000721C; size 0x98 (152 bytes)
 * file offset 0x000208D1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = GetProperty(l[0], 58);
    if (!(l[1])) goto L_00726C;
L_007252:
    DELETE_RESOURCE(l[1]);
L_00726C:
    SetProperty(l[0], 58, 0);
    SetProperty(l[0], 60, 0);
