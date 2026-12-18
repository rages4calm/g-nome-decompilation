/* G-NOME script resource #7763 (script ordinal 1688)
 * script-image virtual address (relative): 0x000AFAD4; size 0xA8 (168 bytes)
 * file offset 0x000C9189; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2079])) goto L_0AFAE6;
L_0AFAE4:
    return; /* halt */
L_0AFAE6:
    g[2355] = -1;
    l[0] = FileOpen(40165, 128 | 1);
    if (!(l[0] != 0)) goto L_0AFB62;
L_0AFB3C:
    FileGetL(l[0], &g[2355], 1);
    nop();
L_0AFB62:
    FileClose(l[0]);
