/* G-NOME script resource #7621 (script ordinal 1634)
 * script-image virtual address (relative): 0x000A7EBA; size 0x102 (258 bytes)
 * file offset 0x000C156F; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    if (!(g[2233])) goto L_0A7FBC;
L_0A7ECC:
    if (!(STRING_LENGTH(21) > 0)) goto L_0A7F78;
L_0A7EF0:
    g[2233] = 0;
    CALL_21160(0, 0);
    if (!(g[2430] == 1)) goto L_0A7F4A;
L_0A7F2E:
    script_7539();
    goto L_0A7F72;
L_0A7F4A:
    g[982] = 1;
    script_7541();
L_0A7F72:
    goto L_0A7FBC;
L_0A7F78:
    SPRITE_SEND_MESSAGE(7641, 2, 0, 1, 0);
    CALL_21160(7643, 7621);
