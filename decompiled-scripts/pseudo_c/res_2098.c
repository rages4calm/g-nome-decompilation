/* G-NOME script resource #2098 (script ordinal 593)
 * script-image virtual address (relative): 0x0002ED26; size 0xCC (204 bytes)
 * file offset 0x000483DB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
L_02ED38:
    if (!(l[3] < l[1])) goto L_02EDF2;
L_02ED4E:
    if (!(*(uint32_t*)(l[0] + (l[3])*4))) goto L_02EDDE;
L_02ED64:
    l[4] = GetProperty(*(uint32_t*)(l[0] + (l[3])*4), 0);
    if (!(l[4] == 221 || l[4] == 237)) goto L_02EDDE;
L_02EDB8:
    script_2099(*(uint32_t*)(l[0] + (l[3])*4), l[2]);
L_02EDDE:
    (*(uint32_t*)(&l[3]))++;
    goto L_02ED38;
