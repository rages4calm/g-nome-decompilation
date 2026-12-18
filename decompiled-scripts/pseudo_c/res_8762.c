/* G-NOME script resource #8762 (script ordinal 1886)
 * script-image virtual address (relative): 0x000C7CEC; size 0x1FC (508 bytes)
 * file offset 0x000E13A1; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[1])) goto L_0C7D1A;
L_0C7D02:
    g[1] = 0;
    goto L_0C7E96;
L_0C7D1A:
    if (!(l[0] == *(uint32_t*)(&g[173] + (3)*4))) goto L_0C7D4A;
L_0C7D36:
    (*(uint32_t*)(&g[709]))++;
    goto L_0C7E96;
L_0C7D4A:
    if (!(l[0] == *(uint32_t*)(&g[173] + (4)*4))) goto L_0C7D7A;
L_0C7D66:
    (*(uint32_t*)(&g[709]))++;
    goto L_0C7E96;
L_0C7D7A:
    if (!(l[0] == *(uint32_t*)(&g[173] + (5)*4))) goto L_0C7DAA;
L_0C7D96:
    (*(uint32_t*)(&g[709]))++;
    goto L_0C7E96;
L_0C7DAA:
    if (!(l[0] == g[349])) goto L_0C7DF2;
L_0C7DC0:
    g[349] = 0;
    script_2249(4000);
    goto L_0C7E96;
L_0C7DF2:
    if (!(l[0] == g[373] && GetProperty(g[349], 42) && !(g[2435]))) goto L_0C7E64;
L_0C7E32:
    g[373] = 0;
    script_2249(4000);
    goto L_0C7E96;
L_0C7E64:
    if (!(l[0] == *(uint32_t*)(&g[253] + (0)*4))) goto L_0C7E96;
L_0C7E80:
    script_8757();
L_0C7E96:
    if (!(g[709] >= 3 && g[2435])) goto L_0C7ECE;
L_0C7EB8:
    script_2245();
L_0C7ECE:
    script_5(l[0]);
