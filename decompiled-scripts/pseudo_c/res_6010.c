/* G-NOME script resource #6010 (script ordinal 1412)
 * script-image virtual address (relative): 0x0007ED54; size 0x21E (542 bytes)
 * file offset 0x00098409; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = ARRAY_HEADER_FIELD(8611, 0);
    l[1] = 0;
L_07ED8C:
    if (!(l[1] < l[0])) goto L_07EF72;
L_07EDA2:
    l[2] = ARRAY_GET(8611, l[1], 1);
    l[3] = ARRAY_GET(8611, l[1], 2);
    l[4] = ARRAY_GET(8611, l[1], 3);
    SPRITE_SEND_MESSAGE(l[2], 12, l[3], l[4], 0);
    SPRITE_SEND_MESSAGE(l[2], 18, 0);
    l[5] = ARRAY_GET(8611, l[1], 4);
    GET_SPRITE_BOUNDS(l[2], dest=[l[7], l[8], l[9], l[10]]);
    if (!(l[5] > 0)) goto L_07EEF0;
L_07EECA:
    CALL_A5F0(0, l[5], 0, array=[l[7], l[8], l[9], l[10]]);
L_07EEF0:
    l[5] = ARRAY_GET(8611, l[1], 5);
    if (!(l[5] > 0)) goto L_07EF5E;
L_07EF30:
    CALL_B9D8(array=[l[7], l[8], l[9], l[10]], l[5], 0, 8339, 0);
L_07EF5E:
    (*(uint32_t*)(&l[1]))++;
    goto L_07ED8C;
