/* G-NOME script resource #3665 (script ordinal 978)
 * script-image virtual address (relative): 0x0005BCA4; size 0x1DC (476 bytes)
 * file offset 0x00075359; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ListCreate(4);
    if (!(!(l[1]))) goto L_05BCFC;
L_05BCD6:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BCFC:
    if (!(!(script_439(l[0], l[1], 0, 3653, 16, 3661)))) goto L_05BD5A;
L_05BD34:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BD5A:
    if (!(!(script_439(l[0], l[1], 1, 3655, 16, 3662)))) goto L_05BDB8;
L_05BD92:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BDB8:
    if (!(!(script_439(l[0], l[1], 2, 3657, 16, 3663)))) goto L_05BE16;
L_05BDF0:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BE16:
    if (!(!(script_439(l[0], l[1], 3, 3659, 7, 3664)))) goto L_05BE74;
L_05BE4E:
    ListDestroy(l[1]);
    return 0; /* VM result state+0x3e1f */
L_05BE74:
    return l[1]; /* VM result state+0x3e1f */
