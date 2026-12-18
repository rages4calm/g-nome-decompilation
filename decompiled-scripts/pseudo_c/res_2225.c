/* G-NOME script resource #2225 (script ordinal 700)
 * script-image virtual address (relative): 0x00035D7A; size 0xBE (190 bytes)
 * file offset 0x0004F42F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = 0;
    l[4] = 0;
L_035D9E:
    if (!(l[3] < 150)) goto L_035E38;
L_035DB4:
    l[4] = *(uint32_t*)(&g[781] + (l[3])*4);
    if (!(l[4] && GetProperty(l[4], 126) == l[0])) goto L_035E24;
L_035E00:
    script_2226(l[4], l[1], l[2]);
L_035E24:
    (*(uint32_t*)(&l[3]))++;
    goto L_035D9E;
