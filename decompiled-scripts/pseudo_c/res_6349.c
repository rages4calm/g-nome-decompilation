/* G-NOME script resource #6349 (script ordinal 1476)
 * script-image virtual address (relative): 0x00085DFA; size 0x1EE (494 bytes)
 * file offset 0x0009F4AF; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(SPRITE_IS_VISIBLE(6394))) goto L_085E54;
L_085E18:
    if (!(g[2095] <= 0)) goto L_085E4E;
L_085E2E:
    SPRITE_SEND_MESSAGE(6394, 8);
L_085E4E:
    goto L_085E8E;
L_085E54:
    if (!(g[2095] > 0)) goto L_085E8E;
L_085E6A:
    SPRITE_SEND_MESSAGE(6394, 18, 0);
L_085E8E:
    if (!(SPRITE_IS_VISIBLE(6396))) goto L_085EEE;
L_085EAC:
    if (!(g[2095] + 12 >= 63)) goto L_085EE8;
L_085EC8:
    SPRITE_SEND_MESSAGE(6396, 8);
L_085EE8:
    goto L_085F2E;
L_085EEE:
    if (!(g[2095] + 12 < 63)) goto L_085F2E;
L_085F0A:
    SPRITE_SEND_MESSAGE(6396, 18, 0);
L_085F2E:
    l[2] = (111 - -122) * g[2095] / (63 - 12);
    l[0] = l[2] + -122;
    SPRITE_SEND_MESSAGE(6398, 12, 185, l[0], 0);
    nop();
    SPRITE_SEND_MESSAGE(6398, 8);
    SPRITE_SEND_MESSAGE(6398, 18, 0);
