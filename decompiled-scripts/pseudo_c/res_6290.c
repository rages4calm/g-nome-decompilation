/* G-NOME script resource #6290 (script ordinal 1444)
 * script-image virtual address (relative): 0x00082530; size 0x1A0 (416 bytes)
 * file offset 0x0009BBE5; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    if (!(g[2094])) goto L_0826D0;
L_082542:
    if (!(STRING_LENGTH(10) > 0)) goto L_08265C;
L_082566:
    FORMAT_STRING(msg=dynstr(8), dest="SAVEGAME_%d" /* STR 0x8593 = key4+0x593 */, args=[g[2092]]);
    INI_READ_STRING(dest=g[10], key=dynstr(8), section="GNomeGames" /* STR 0x859f = key4+0x59f */, flag=0, variant=1);
    l[0] = script_6291();
    if (!(l[0])) goto L_082656;
L_0825D4:
    script_6281();
    script_8357();
    script_7269();
    ARRAY_SET(8613, 8616, 0, 0);
    script_8310();
L_082656:
    goto L_0826BE;
L_08265C:
    FORMAT_STRING(msg=dynstr(8), dest="SAVEGAME_%d" /* STR 0x8593 = key4+0x593 */, args=[g[2092]]);
    INI_READ_STRING(dest=g[10], key=dynstr(8), section="GNomeGames" /* STR 0x859f = key4+0x59f */, flag=0, variant=1);
    SPRITE_SEND_MESSAGE(6305, 8);
L_0826BE:
    g[2094] = 0;
