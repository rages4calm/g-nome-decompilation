/* G-NOME script resource #583 (script ordinal 172)
 * script-image virtual address (relative): 0x0000C1C6; size 0x254 (596 bytes)
 * file offset 0x0002587B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[5] = 10000;
L_00C1EA:
    if (!(l[0] < g[1817])) goto L_00C3D2;
L_00C200:
    l[4] = *(uint32_t*)(&g[781] + (l[0])*4);
    if (!(l[4] && l[4] != g[973] && GetProperty(l[4], 0) < 240)) goto L_00C3BE;
L_00C25E:
    l[2] = ObjectDistance(g[973], l[4]) + 1;
    if (!(l[2] <= l[5])) goto L_00C3BE;
L_00C2A0:
    l[1] = DotProduct(g[973], GetProperty(g[973], 10), l[4], 0);
    l[3] = 10000 - (10000 / l[2] + 0);
    if (!(l[1] > l[3] || l[1] > 9998)) goto L_00C3BE;
L_00C32E:
    if (!(l[4] == g[974])) goto L_00C346;
L_00C344:
    return; /* halt */
L_00C346:
    if (!(g[975] != l[4])) goto L_00C386;
L_00C35C:
    g[976] = 10;
    g[975] = l[4];
    goto L_00C3BC;
L_00C386:
    (*(uint32_t*)(&g[976]))--;
    if (!(g[976] <= 0)) goto L_00C3BC;
L_00C3AA:
    g[974] = g[975];
L_00C3BC:
    return; /* halt */
L_00C3BE:
    (*(uint32_t*)(&l[0]))++;
    goto L_00C1EA;
L_00C3D2:
    if (!(g[975])) goto L_00C3E4;
L_00C3E2:
    nop();
L_00C3E4:
    g[975] = 0;
    g[976] = 0;
    g[974] = 0;
