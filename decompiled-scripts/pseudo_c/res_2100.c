/* G-NOME script resource #2100 (script ordinal 595)
 * script-image virtual address (relative): 0x0002EE26; size 0x116 (278 bytes)
 * file offset 0x000484DB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
L_02EE38:
    if (!(l[3] < l[2])) goto L_02EF3C;
L_02EE4E:
    l[4] = *(uint32_t*)(l[1] + (l[3])*4);
    if (!(l[4] && GetProperty(l[4], 44) == l[0])) goto L_02EF28;
L_02EE9A:
    if (!(GetProperty(l[4], 0) == 221)) goto L_02EEE4;
L_02EEC4:
    script_2102(l[4]);
    goto L_02EF28;
L_02EEE4:
    if (!(GetProperty(l[4], 0) == 237)) goto L_02EF28;
L_02EF0E:
    script_2279(l[4]);
L_02EF28:
    (*(uint32_t*)(&l[3]))++;
    goto L_02EE38;
