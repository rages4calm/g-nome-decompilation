/* G-NOME script resource #8 (script ordinal 8)
 * script-image virtual address (relative): 0x00001826; size 0x9C (156 bytes)
 * file offset 0x0001AEDB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[780] = 1;
    CONFIG_SET(27, 0);
    CONFIG_SET(32, 0);
    SmackerUnload();
    SmackerActive(0);
    g[980] = 0;
    CHANGE_PALETTE(2510);
    DSInitWavePlay();
    FADE_OUT(percent=2);
