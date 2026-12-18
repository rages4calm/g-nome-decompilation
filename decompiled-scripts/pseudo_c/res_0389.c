/* G-NOME script resource #389 (script ordinal 100)
 * script-image virtual address (relative): 0x00004EF0; size 0xB6 (182 bytes)
 * file offset 0x0001E5A5; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
L_004F02:
    if (!(l[2] < 150)) goto L_004FA6;
L_004F18:
    l[3] = ListGetElem(g[1816], l[2]);
    if (!(l[3] && GetProperty(l[3], 115) == l[0])) goto L_004F92;
L_004F72:
    script_2106(l[3], l[1]);
L_004F92:
    (*(uint32_t*)(&l[2]))++;
    goto L_004F02;
