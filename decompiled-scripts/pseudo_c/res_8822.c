/* G-NOME script resource #8822 (script ordinal 1930)
 * script-image virtual address (relative): 0x000CB89A; size 0xFC (252 bytes)
 * file offset 0x000E4F4F; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[1207] = 8752;
    script_310(3);
    script_2513(3);
    script_2558(1);
    script_2529(5, 8834, g[2450]);
    l[2] = 6;
    script_2528(l[2], l[1]);
    if (!(g[2077] && g[2445])) goto L_0CB996;
L_0CB96C:
    ARRAY_SET(l[1], 164, g[2445], 0);
