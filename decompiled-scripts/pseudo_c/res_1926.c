/* G-NOME script resource #1926 (script ordinal 423)
 * script-image virtual address (relative): 0x00021BEC; size 0xDA (218 bytes)
 * file offset 0x0003B2A1; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(GetProperty(g[973], 0) < 100)) goto L_021C18;
L_021C16:
    return; /* halt */
L_021C18:
    if (!(g[1808] == 6)) goto L_021C4A;
L_021C2E:
    script_1931();
    goto L_021CC6;
L_021C4A:
    if (!(g[1808] == 0)) goto L_021CB4;
L_021C60:
    if (!(GetProperty(g[973], 0) >= 100)) goto L_021CAE;
L_021C8A:
    g[1808] = 8;
    SCHEDULE_CALLBACK(id=5, a1=1933, a2=1000, arg4=0);
L_021CAE:
    goto L_021CC6;
L_021CB4:
    g[1808] = 0;
