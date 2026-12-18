/* G-NOME script resource #2134 (script ordinal 629)
 * script-image virtual address (relative): 0x000309FE; size 0x214 (532 bytes)
 * file offset 0x0004A0B3; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == 0)) goto L_030A16;
L_030A14:
    return; /* halt */
L_030A16:
    l[1] = script_325(l[0], 14);
    if (!(!(g[2116]))) goto L_030B6A;
L_030A4E:
    if (!(l[1] == 209)) goto L_030AA2;
L_030A64:
    DSPlayWave(232, 10000, 0, 0, 0, 200, 0);
    goto L_030B6A;
L_030AA2:
    if (!(l[1] == 210)) goto L_030AF6;
L_030AB8:
    DSPlayWave(246, 10000, 0, 0, 0, 200, 0);
    goto L_030B6A;
L_030AF6:
    if (!(l[1] == 211)) goto L_030B4A;
L_030B0C:
    DSPlayWave(259, 10000, 0, 0, 0, 200, 0);
    goto L_030B6A;
L_030B4A:
    if (!(l[1] == 212)) goto L_030B68;
L_030B60:
    nop();
    goto L_030B6A;
L_030B68:
    nop();
L_030B6A:
    script_354(l[0]);
    script_2133(l[0], 0);
    SetUpdateScript(l[0], 1729);
    SetPosition(l[0], 15000, 10000, 0);
    SetProperty(l[0], 46, 1);
