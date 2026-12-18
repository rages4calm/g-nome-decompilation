/* G-NOME script resource #8791 (script ordinal 1908)
 * script-image virtual address (relative): 0x000C9CAE; size 0x12E (302 bytes)
 * file offset 0x000E3363; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1221])) goto L_0C9DDC;
L_0C9CBE:
    script_354(*(uint32_t*)(&g[73] + (0)*4));
    g[2439] = 1;
    l[0] = 0;
L_0C9D02:
    if (!(l[0] < 5)) goto L_0C9D80;
L_0C9D18:
    script_2343(*(uint32_t*)(&g[73] + (l[0])*4), g[973], 40);
    script_2343(*(uint32_t*)(&g[253] + (l[0])*4), g[973], 40);
    (*(uint32_t*)(&l[0]))++;
    goto L_0C9D02;
L_0C9D80:
    script_8793();
    if (!(g[397])) goto L_0C9DCA;
L_0C9DA6:
    SetProperty(g[397], 113, l[0]);
L_0C9DCA:
    g[1221] = 0;
