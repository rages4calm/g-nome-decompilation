/* G-NOME script resource #9374 (script ordinal 2282)
 * script-image virtual address (relative): 0x000F2564; size 0x1E2 (482 bytes)
 * file offset 0x0010BC19; chunk 9; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = RANDOM_RANGE(1, 100);
    if (!(l[3] < 10)) goto L_0F25CA;
L_0F25A0:
    l[1] = 22;
    l[2] = 3;
    goto L_0F26AE;
L_0F25CA:
    if (!(l[3] < 25)) goto L_0F260A;
L_0F25E0:
    l[1] = 23;
    l[2] = 5;
    goto L_0F26AE;
L_0F260A:
    if (!(l[3] < 55)) goto L_0F264A;
L_0F2620:
    l[1] = 20;
    l[2] = 50;
    goto L_0F26AE;
L_0F264A:
    if (!(l[3] < 75)) goto L_0F268A;
L_0F2660:
    l[1] = 8;
    l[2] = 10;
    goto L_0F26AE;
L_0F268A:
    l[1] = 25;
    l[2] = 2;
L_0F26AE:
    l[4] = -1;
    if (!(script_1665(l[0], 2) > -1)) goto L_0F271C;
L_0F26EC:
    script_1658(l[0], 2, l[1], l[2]);
    goto L_0F2746;
L_0F271C:
    script_1656(l[0], l[1], l[2], 2);
