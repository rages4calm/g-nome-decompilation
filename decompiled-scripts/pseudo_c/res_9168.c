/* G-NOME script resource #9168 (script ordinal 2146)
 * script-image virtual address (relative): 0x000E561A; size 0x90 (144 bytes)
 * file offset 0x000FECCF; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    if (!(l[1] == g[1])) goto L_0E56AA;
L_0E5642:
    if (!(l[2] < 5)) goto L_0E56AA;
L_0E5658:
    if (!(l[0] == *(uint32_t*)(&g[273] + (l[2])*4))) goto L_0E5696;
L_0E5674:
    script_8318(10, 2);
    return; /* halt */
L_0E5696:
    (*(uint32_t*)(&l[2]))++;
    goto L_0E5642;
