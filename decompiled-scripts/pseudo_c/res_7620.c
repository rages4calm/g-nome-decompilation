/* G-NOME script resource #7620 (script ordinal 1633)
 * script-image virtual address (relative): 0x000A7DB8; size 0x102 (258 bytes)
 * file offset 0x000C146D; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    if (!(g[2233])) goto L_0A7EBA;
L_0A7DCA:
    if (!(STRING_LENGTH(21) > 0)) goto L_0A7E76;
L_0A7DEE:
    g[2233] = 0;
    CALL_21160(0, 0);
    if (!(g[2430] == 1)) goto L_0A7E48;
L_0A7E2C:
    script_7539();
    goto L_0A7E70;
L_0A7E48:
    g[982] = 1;
    script_7541();
L_0A7E70:
    goto L_0A7EBA;
L_0A7E76:
    SPRITE_SEND_MESSAGE(7644, 2, 0, 1, 0);
    CALL_21160(7646, 7620);
