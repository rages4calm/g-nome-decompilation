/* G-NOME script resource #7948 (script ordinal 1699)
 * script-image virtual address (relative): 0x000B4A66; size 0xD4 (212 bytes)
 * file offset 0x000CE11B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2242] == 0 && !(g[1828]))) goto L_0B4AC6;
L_0B4A88:
    if (!(STRING_LENGTH(30) > 0)) goto L_0B4AC6;
L_0B4AAC:
    script_377(g[2393]);
L_0B4AC6:
    g[2242] = 0;
    CALL_21160(0, 0);
    SPRITE_SEND_MESSAGE(8081, 8);
    g[2368] = 0;
    script_2560(g[973]);
