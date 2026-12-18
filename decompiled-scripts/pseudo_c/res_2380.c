/* G-NOME script resource #2380 (script ordinal 835)
 * script-image virtual address (relative): 0x00044042; size 0x110 (272 bytes)
 * file offset 0x0005D6F7; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[1838] + 2 * g[1844] * g[1840];
    if (!(l[0] > g[1841] && g[1838] < g[1841])) goto L_0440A6;
L_04408E:
    g[1838] = g[1841];
    goto L_0440F8;
L_0440A6:
    if (!(l[0] < g[1841] && g[1838] > g[1841])) goto L_0440E6;
L_0440CE:
    g[1838] = g[1841];
    goto L_0440F8;
L_0440E6:
    g[1838] = l[0];
L_0440F8:
    SET_SPRITE_POSITION(sprite=2391, x=0, y=g[1838]);
    SPRITE_SEND_MESSAGE(2391, 14, 0);
    SPRITE_SEND_MESSAGE(2391, 14, 1);
