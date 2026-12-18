/* G-NOME script resource #2381 (script ordinal 836)
 * script-image virtual address (relative): 0x00044152; size 0x10A (266 bytes)
 * file offset 0x0005D807; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[1839] - g[1844] * g[1840];
    if (!(l[0] > g[1842] && g[1839] < g[1842])) goto L_0441B0;
L_044198:
    g[1839] = g[1842];
    goto L_044202;
L_0441B0:
    if (!(l[0] < g[1842] && g[1839] > g[1842])) goto L_0441F0;
L_0441D8:
    g[1839] = g[1842];
    goto L_044202;
L_0441F0:
    g[1839] = l[0];
L_044202:
    SET_SPRITE_POSITION(sprite=2393, x=0, y=g[1839]);
    SPRITE_SEND_MESSAGE(2393, 14, 0);
    SPRITE_SEND_MESSAGE(2393, 14, 1);
