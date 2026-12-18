/* G-NOME script resource #1688 (script ordinal 303)
 * script-image virtual address (relative): 0x0001B128; size 0xF4 (244 bytes)
 * file offset 0x000347DD; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    if (!(g[1780])) goto L_01B1BE;
L_01B14A:
    l[0] = GetProperty(g[1780], 59);
    if (!(l[0])) goto L_01B1BE;
L_01B180:
    DSStopWave(l[0]);
    SetProperty(g[1780], 59, 0);
L_01B1BE:
    g[1780] = 0;
    SPRITE_SEND_MESSAGE(1279, 8);
    script_2171(1);
    g[1804] = 1978;
