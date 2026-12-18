/* G-NOME script resource #6282 (script ordinal 1436)
 * script-image virtual address (relative): 0x000815C8; size 0x41A (1050 bytes)
 * file offset 0x0009AC7D; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = 4;
    l[2] = -95;
    g[2089] = 0;
L_081612:
    if (!(l[0] < 8)) goto L_08183A;
L_081628:
    SPRITE_SEND_MESSAGE(6301, 12, l[1], l[2], 0);
    GET_SPRITE_BOUNDS(6301, dest=[l[3], l[4], l[5], l[6]]);
    ARRAY_SET(6322, l[1], l[0], 0);
    ARRAY_SET(6322, l[2], l[0], 1);
    ARRAY_SET(6322, l[3], l[0], 2);
    ARRAY_SET(6322, l[4], l[0], 3);
    ARRAY_SET(6322, l[5], l[0], 4);
    ARRAY_SET(6322, l[6], l[0], 5);
    ARRAY_SET(6322, 0, l[0], 6);
    if (!(l[0] < 20)) goto L_0817FE;
L_0817AA:
    CALL_B9D8(array=[l[3], l[4], l[5], l[6]], 6284, 0, 6286, 0);
    CALL_A5F0(0, 6287, 0, array=[l[3], l[4], l[5], l[6]]);
L_0817FE:
    (*(uint32_t*)(&l[0]))++;
    l[1] = &l[1] + 0;
    l[2] = &l[2] + 20;
    goto L_081612;
L_08183A:
    l[0] = 0;
L_08184C:
    if (!(l[0] < 20)) goto L_08190E;
L_081862:
    FORMAT_STRING(msg=dynstr(8), dest="SAVEGAME_%d" /* STR 0x8593 = key4+0x593 */, args=[l[0]]);
    FORMAT_STRING(msg=dynstr(9), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    INI_READ_INT(dest=g[9], key=dynstr(8), section="GNomeGames" /* STR 0x859f = key4+0x59f */, flag=0, variant=1);
    SEQUENCE_STEP(seq=6320, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=g[2091], value=0, fmt=dynstr(9), formatted=0);
    (*(uint32_t*)(&l[0]))++;
    goto L_08184C;
L_08190E:
    CALL_A5F0(6307, 6293, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6309, 6294, 0, array=[0, 0, 0, 0]);
    l[3] = 130 - 8;
    l[4] = -98 - 8;
    l[5] = 130 + 8;
    l[6] = 49 + 8;
    CALL_A5F0(0, 6295, 0, array=[l[3], l[4], l[5], l[6]]);
