/* G-NOME script resource #334 (script ordinal 49)
 * script-image virtual address (relative): 0x00002E22; size 0xDC (220 bytes)
 * file offset 0x0001C4D7; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2116])) goto L_002E34;
L_002E32:
    return; /* halt */
L_002E34:
    if (!(l[1] || !(g[1205]))) goto L_002EFE;
L_002E50:
    if (!(g[1205])) goto L_002E7A;
L_002E60:
    DSStopWave(g[1205]);
L_002E7A:
    g[1206] = l[3];
    DSPlayWave(l[0], 10000, 0, 0, 332, 2000, 1);
    if (!(l[2])) goto L_002EEC;
L_002ED4:
    g[1205] = l[0];
    goto L_002EFE;
L_002EEC:
    g[1205] = 0;
