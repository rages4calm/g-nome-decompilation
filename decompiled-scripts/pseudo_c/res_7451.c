/* G-NOME script resource #7451 (script ordinal 1579)
 * script-image virtual address (relative): 0x000A0872; size 0x394 (916 bytes)
 * file offset 0x000B9F27; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 3;
    l[2] = -95;
    g[2177] = 0;
    g[2178] = DPEnumProviders(15, 7452);
    g[2173] = 0;
L_0A08F4:
    if (!(l[0] < 8)) goto L_0A0B1C;
L_0A090A:
    SPRITE_SEND_MESSAGE(7465, 12, l[1], l[2], 0);
    GET_SPRITE_BOUNDS(7465, dest=[l[3], l[4], l[5], l[6]]);
    ARRAY_SET(7538, l[1], l[0], 0);
    ARRAY_SET(7538, l[2], l[0], 1);
    ARRAY_SET(7538, l[3], l[0], 2);
    ARRAY_SET(7538, l[4], l[0], 3);
    ARRAY_SET(7538, l[5], l[0], 4);
    ARRAY_SET(7538, l[6], l[0], 5);
    ARRAY_SET(7538, 0, l[0], 6);
    if (!(l[0] < g[2178])) goto L_0A0AE0;
L_0A0A8C:
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 7455, 0, 7456, 0);
    CALL_A5F0(0, 7457, 0, array=[l[3], l[4], l[5], l[6]]);
L_0A0AE0:
    (*(uint32_t*)(&l[0]))++;
    l[1] = &l[1] + 0;
    l[2] = &l[2] + 21;
    goto L_0A08F4;
L_0A0B1C:
    if (!(g[2178] > 8)) goto L_0A0C06;
L_0A0B32:
    CALL_A5F0(7469, 7459, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(7471, 7460, 0, array=[0, 0, 0, 0]);
    l[3] = 130 - 5;
    l[4] = -96 - 5;
    l[5] = 130 + 5;
    l[6] = 54 + 5;
    CALL_A5F0(0, 7461, 0, array=[l[3], l[4], l[5], l[6]]);
