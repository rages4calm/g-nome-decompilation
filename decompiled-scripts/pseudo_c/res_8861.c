/* G-NOME script resource #8861 (script ordinal 1957)
 * script-image virtual address (relative): 0x000CE782; size 0x9C (156 bytes)
 * file offset 0x000E7E37; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_0CE794:
    if (!(l[0] < 6)) goto L_0CE81E;
L_0CE7AA:
    if (!(*(uint32_t*)(&g[2454] + (l[0])*4))) goto L_0CE80A;
L_0CE7C0:
    clearTaskList(*(uint32_t*)(&g[2454] + (l[0])*4));
    script_2347(*(uint32_t*)(&g[2454] + (l[0])*4), 3, 3500);
L_0CE80A:
    (*(uint32_t*)(&l[0]))++;
    goto L_0CE794;
