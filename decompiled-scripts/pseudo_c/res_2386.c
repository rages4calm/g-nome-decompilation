/* G-NOME script resource #2386 (script ordinal 841)
 * script-image virtual address (relative): 0x0004440A; size 0x16E (366 bytes)
 * file offset 0x0005DABF; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    l[3] = 0;
    GET_SPRITE_POSITION(2393, dest=[l[0], l[1]]);
    if (!(g[1840] == -1 && l[1] < g[1842] || g[1840] == 1 && l[1] > g[1842])) goto L_0444A4;
L_044488:
    script_2381();
    goto L_0444B6;
L_0444A4:
    l[3] = 1;
L_0444B6:
    GET_SPRITE_POSITION(2391, dest=[l[0], l[1]]);
    if (!(g[1840] == -1 && l[1] > g[1841] || g[1840] == 1 && l[1] < g[1841])) goto L_04452C;
L_044510:
    script_2380();
    goto L_04453E;
L_04452C:
    l[2] = 1;
L_04453E:
    if (!(l[2] && l[3])) goto L_044578;
L_04455A:
    CLEAR_CALLBACKS(id=11, mode=0);
    CALL_SCRIPT_INDIRECT(g[1843]);
