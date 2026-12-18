/* G-NOME script resource #383 (script ordinal 94)
 * script-image virtual address (relative): 0x00004B98; size 0xE4 (228 bytes)
 * file offset 0x0001E24D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 53);
    l[3] = 0;
    if (!(l[2])) goto L_004C7C;
L_004BE0:
    if (!(l[3] < 18)) goto L_004C7C;
L_004BF6:
    if (!(ListGetElem(l[2], l[3]) == l[1])) goto L_004C68;
L_004C20:
    ListSetElem(l[2], l[3], 0);
    ListSetElem(l[2], 11, 1);
L_004C68:
    (*(uint32_t*)(&l[3]))++;
    goto L_004BE0;
