/* G-NOME script resource #973 (script ordinal 208)
 * script-image virtual address (relative): 0x0000F696; size 0x1B6 (438 bytes)
 * file offset 0x00028D4B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[2])) goto L_00F6C6;
L_00F6A6:
    script_975(l[2]);
    goto L_00F6DE;
L_00F6C6:
    script_974();
    return; /* halt */
L_00F6DE:
    SPRITE_SEND_MESSAGE(968, 7, 0, 1);
    l[5] = ARRAY_GET(l[3], l[4], 4);
    SET_SPRITE_LEVEL(968, l[5]);
    if (!(GetProperty(l[2], 77) == 0)) goto L_00F78E;
L_00F768:
    SPRITE_SEND_MESSAGE(970, 8);
    goto L_00F7FA;
L_00F78E:
    SPRITE_SEND_MESSAGE(970, 18, 0);
    SPRITE_SEND_MESSAGE(970, 12, l[0], l[1], 0);
    (*(uint32_t*)(&l[5]))++;
    SET_SPRITE_LEVEL(970, l[5]);
L_00F7FA:
    SPRITE_SEND_MESSAGE(968, 12, l[0], l[1], 0);
    SPRITE_SEND_MESSAGE(968, 18, 0);
