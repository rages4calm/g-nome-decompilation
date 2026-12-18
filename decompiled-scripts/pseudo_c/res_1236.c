/* G-NOME script resource #1236 (script ordinal 245)
 * script-image virtual address (relative): 0x00012A46; size 0x222 (546 bytes)
 * file offset 0x0002C0FB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    if (!(g[1269])) goto L_012AAE;
L_012A58:
    if (!(!(g[1268]))) goto L_012AA8;
L_012A6A:
    nop();
    g[1268] = 1;
    ARRAY_SET(l[0], 1, l[1], 5);
L_012AA8:
    goto L_012AFA;
L_012AAE:
    if (!(g[1268])) goto L_012AFA;
L_012ABE:
    g[1268] = 0;
    ARRAY_SET(l[0], 1, l[1], 5);
L_012AFA:
    l[2] = ARRAY_GET(l[0], l[1], 3);
    if (!(l[2] && ARRAY_GET(l[0], l[1], 5))) goto L_012C66;
L_012B58:
    if (!(g[1268])) goto L_012C1C;
L_012B68:
    l[3] = ARRAY_GET(l[0], l[1], 1) - 320;
    l[4] = ARRAY_GET(l[0], l[1], 2) - 240;
    SPRITE_SEND_MESSAGE(l[2], 12, l[3], l[4]);
    SPRITE_SEND_MESSAGE(l[2], 18, 0);
    goto L_012C3C;
L_012C1C:
    SPRITE_SEND_MESSAGE(l[2], 8);
L_012C3C:
    ARRAY_SET(l[0], 0, l[1], 5);
L_012C66:
    nop();
