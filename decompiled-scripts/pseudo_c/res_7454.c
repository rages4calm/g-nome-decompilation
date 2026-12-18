/* G-NOME script resource #7454 (script ordinal 1582)
 * script-image virtual address (relative): 0x000A0C46; size 0x34A (842 bytes)
 * file offset 0x000BA2FB; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    l[1] = g[2173];
    l[0] = 0;
L_0A0C7C:
    if (!(l[0] < 8)) goto L_0A0D06;
L_0A0C92:
    l[8] = ARRAY_GET(7538, l[0], 6);
    if (!(l[8] != 0)) goto L_0A0CF2;
L_0A0CD2:
    SPRITE_SEND_MESSAGE(l[8], 8);
L_0A0CF2:
    (*(uint32_t*)(&l[0]))++;
    goto L_0A0C7C;
L_0A0D06:
    l[0] = 0;
L_0A0D18:
    if (!(l[0] < 8)) goto L_0A0F48;
L_0A0D2E:
    l[2] = ARRAY_GET(7538, l[0], 0);
    l[3] = ARRAY_GET(7538, l[0], 1);
    l[4] = ARRAY_GET(7538, l[0], 2);
    l[5] = ARRAY_GET(7538, l[0], 3);
    l[6] = ARRAY_GET(7538, l[0], 4);
    l[7] = ARRAY_GET(7538, l[0], 5);
    if (!(l[1] < g[2178])) goto L_0A0F24;
L_0A0E40:
    SEQUENCE_STEP(seq=7476, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
    l[9] = l[2] - ((l[6] - l[4]) / 2 - 4) + 2;
    SPRITE_SEND_MESSAGE(g[2174], 8);
    SPRITE_SEND_MESSAGE(g[2174], 12, l[9], l[3], 0);
    SPRITE_SEND_MESSAGE(g[2174], 18, 0);
    ARRAY_SET(7538, g[2174], l[0], 6);
    goto L_0A0F26;
L_0A0F24:
    nop();
L_0A0F26:
    (*(uint32_t*)(&l[0]))++;
    (*(uint32_t*)(&l[1]))++;
    goto L_0A0D18;
L_0A0F48:
    SPRITE_SEND_MESSAGE(7469, 18, 0);
    SPRITE_SEND_MESSAGE(7471, 18, 0);
