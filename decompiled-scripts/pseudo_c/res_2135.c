/* G-NOME script resource #2135 (script ordinal 630)
 * script-image virtual address (relative): 0x00030C12; size 0x174 (372 bytes)
 * file offset 0x0004A2C7; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = script_325(l[0], 14);
    if (!(!(g[2116]))) goto L_030D66;
L_030C4A:
    if (!(l[1] == 209)) goto L_030C9E;
L_030C60:
    DSPlayWave(231, 10000, 0, 0, 0, 200, 0);
    goto L_030D66;
L_030C9E:
    if (!(l[1] == 210)) goto L_030CF2;
L_030CB4:
    DSPlayWave(245, 10000, 0, 0, 0, 200, 0);
    goto L_030D66;
L_030CF2:
    if (!(l[1] == 211)) goto L_030D46;
L_030D08:
    DSPlayWave(260, 10000, 0, 0, 0, 200, 0);
    goto L_030D66;
L_030D46:
    if (!(l[1] == 212)) goto L_030D64;
L_030D5C:
    nop();
    goto L_030D66;
L_030D64:
    nop();
L_030D66:
    script_2121(l[0], g[973]);
