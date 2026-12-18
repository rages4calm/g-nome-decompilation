/* G-NOME script resource #7279 (script ordinal 1543)
 * script-image virtual address (relative): 0x0009D7A0; size 0xF4 (244 bytes)
 * file offset 0x000B6E55; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2120] = 0;
    g[2122] = 1;
    g[2146] = l[0];
    g[2170] = l[2];
    g[2123] = l[0];
    g[2124] = l[1];
    SPRITE_SEND_MESSAGE(l[0], 12, 104, -99, 0);
    SPRITE_SEND_MESSAGE(l[1], 12, 104, -99, 0);
    script_7280();
    SCHEDULE_CALLBACK(id=14, a1=7280, a2=66, arg4=1);
