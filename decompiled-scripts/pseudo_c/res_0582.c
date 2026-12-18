/* G-NOME script resource #582 (script ordinal 171)
 * script-image virtual address (relative): 0x0000BEFE; size 0x2C8 (712 bytes)
 * file offset 0x000255B3; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[4] = g[1811];
    if (!(!(l[4]) || l[4] == l[0])) goto L_00BF6A;
L_00BF32:
    g[975] = 0;
    g[974] = 0;
    g[976] = 0;
    return; /* halt */
L_00BF6A:
    l[2] = ObjectDistance(l[0], l[4]) + 1;
    if (!(l[2] < script_2053(g[973]))) goto L_00C142;
L_00BFBA:
    l[1] = DotProduct(l[0], GetProperty(l[0], 10), l[4], 0);
    if (!(l[4] == g[974])) goto L_00C03C;
L_00C012:
    l[3] = 10000 - (10000 / l[2] + 500);
    goto L_00C060;
L_00C03C:
    l[3] = 10000 - (10000 / l[2] + 50);
L_00C060:
    if (!(l[1] > l[3] || l[1] > 9998)) goto L_00C142;
L_00C088:
    if (!(l[4] == g[974])) goto L_00C0A0;
L_00C09E:
    return; /* halt */
L_00C0A0:
    if (!(g[975] != l[4])) goto L_00C0E0;
L_00C0B6:
    g[976] = 10;
    g[975] = l[4];
    goto L_00C140;
L_00C0E0:
    (*(uint32_t*)(&g[976]))--;
    if (!(g[976] <= 0)) goto L_00C140;
L_00C104:
    g[974] = g[975];
    if (!(g[989])) goto L_00C140;
L_00C126:
    CALL_SCRIPT_INDIRECT(g[989], g[974]);
L_00C140:
    return; /* halt */
L_00C142:
    if (!(g[990])) goto L_00C16C;
L_00C152:
    CALL_SCRIPT_INDIRECT(g[990], g[974]);
L_00C16C:
    SetProperty(l[0], 141, 0);
    g[974] = 0;
    g[975] = 0;
    g[976] = 0;
