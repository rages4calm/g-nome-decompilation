/* G-NOME script resource #8332 (script ordinal 1784)
 * script-image virtual address (relative): 0x000C1750; size 0x120 (288 bytes)
 * file offset 0x000DAE05; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_GET(8611, g[2053], 0);
    l[1] = ARRAY_GET(l[0], g[2054], 0);
    l[2] = ARRAY_GET(l[1], g[2052], 6);
    SEQUENCE_STEP(seq=8610, callback=0, index_var=l[2], call_on_wrap=0, increment=0);
    GET_SPRITE_BOUNDS(8536, dest=[l[3], l[4], l[5], l[6]]);
    l[7] = (l[5] - l[3]) / 2;
    SPRITE_SEND_MESSAGE(8536, 12, -127 + l[7], 180, 0);
    SPRITE_SEND_MESSAGE(8536, 18, 0);
