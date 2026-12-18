/* G-NOME script resource #420 (script ordinal 129)
 * script-image virtual address (relative): 0x000079CC; size 0x60 (96 bytes)
 * file offset 0x00021081; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1868] % 6 == 0)) goto L_007A0C;
L_0079E8:
    SetProperty(l[0], 70, 0);
L_007A0C:
    script_417(l[0], 1);
