/* G-NOME script resource #7455 (script ordinal 1583)
 * script-image virtual address (relative): 0x000A0F90; size 0x1C4 (452 bytes)
 * file offset 0x000BA645; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = g[5006];
    l[1] = 0;
L_0A0FB4:
    if (!(l[1] < 8)) goto L_0A1154;
L_0A0FCA:
    l[2] = ARRAY_GET(7538, l[1], 0);
    l[3] = ARRAY_GET(7538, l[1], 1);
    l[4] = ARRAY_GET(7538, l[1], 2);
    l[5] = ARRAY_GET(7538, l[1], 3);
    l[6] = ARRAY_GET(7538, l[1], 4);
    l[7] = ARRAY_GET(7538, l[1], 5);
    if (!(l[0] >= l[5] && l[0] <= l[7])) goto L_0A1140;
L_0A10EE:
    SPRITE_SEND_MESSAGE(7467, 12, l[2], l[3], 0);
    SPRITE_SEND_MESSAGE(7467, 18, 0);
L_0A1140:
    (*(uint32_t*)(&l[1]))++;
    goto L_0A0FB4;
