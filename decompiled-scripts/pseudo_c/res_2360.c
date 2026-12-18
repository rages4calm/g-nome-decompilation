/* G-NOME script resource #2360 (script ordinal 815)
 * script-image virtual address (relative): 0x000430F0; size 0x14A (330 bytes)
 * file offset 0x0005C7A5; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1826])) goto L_043102;
L_043100:
    return; /* halt */
L_043102:
    l[0] = GetProperty(g[973], 126);
    if (!(!(l[0]))) goto L_04314C;
L_04313A:
    l[0] = g[973];
L_04314C:
    if (!(!(g[1837]))) goto L_04323A;
L_04315E:
    if (!(script_2359(l[0]))) goto L_043224;
L_04317C:
    GetObjectPosition(l[0], &l[1], &l[2], &l[3]);
    if (!(l[1] < 0 && l[3] < 0 && g[1868] % 10 < 2)) goto L_043204;
L_0431E4:
    script_2361(2);
    goto L_04321E;
L_043204:
    script_2361(1);
L_04321E:
    goto L_04323A;
L_043224:
    script_2362();
