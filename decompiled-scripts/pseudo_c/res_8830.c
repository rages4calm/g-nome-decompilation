/* G-NOME script resource #8830 (script ordinal 1938)
 * script-image virtual address (relative): 0x000CC3D0; size 0xE6 (230 bytes)
 * file offset 0x000E5A85; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0CC4B6;
L_0CC3E6:
    g[2447] = 1;
    script_8318(2, 2);
    if (!(g[2446] && g[2448])) goto L_0CC4B6;
L_0CC434:
    if (!(g[2449])) goto L_0CC460;
L_0CC444:
    script_8829();
    goto L_0CC476;
L_0CC460:
    script_8828();
L_0CC476:
    script_2130(*(uint32_t*)(&g[625] + (0)*4));
    script_2246(4000, 2);
