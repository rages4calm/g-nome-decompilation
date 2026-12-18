/* G-NOME script resource #2111 (script ordinal 606)
 * script-image virtual address (relative): 0x0002F756; size 0xD0 (208 bytes)
 * file offset 0x00048E0B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2])) goto L_02F7AE;
L_02F766:
    SetProperty(l[2], 132, 1);
    SetProperty(l[2], 0, 230);
L_02F7AE:
    l[3] = 0;
L_02F7C0:
    if (!(l[3] < l[1])) goto L_02F826;
L_02F7D6:
    if (!(*(uint32_t*)(l[0] + (l[3])*4))) goto L_02F812;
L_02F7EC:
    script_2116(*(uint32_t*)(l[0] + (l[3])*4), l[2]);
L_02F812:
    (*(uint32_t*)(&l[3]))++;
    goto L_02F7C0;
