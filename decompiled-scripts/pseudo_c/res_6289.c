/* G-NOME script resource #6289 (script ordinal 1443)
 * script-image virtual address (relative): 0x00082370; size 0x1C0 (448 bytes)
 * file offset 0x0009BA25; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    nop();
    FORMAT_STRING(msg=dynstr(10), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    FORMAT_STRING(msg=dynstr(8), dest="SAVEGAME_%d" /* STR 0x8593 = key4+0x593 */, args=[g[2092]]);
    INI_READ_INT(dest=g[10], key=dynstr(8), section="GNomeGames" /* STR 0x859f = key4+0x59f */, flag=0, variant=1);
    l[1] = STRING_LENGTH(10);
    nop();
    nop();
    if (!(l[1] == 0)) goto L_082462;
L_082420:
    script_8350();
    SPRITE_SEND_MESSAGE(6305, 8);
    return 0; /* VM result state+0x3e1f */
L_082462:
    l[0] = script_6292();
    if (!(l[0])) goto L_082510;
L_08248E:
    script_6281();
    script_8357();
    script_7269();
    ARRAY_SET(8613, 8616, 0, 0);
    script_8310();
L_082510:
    SPRITE_SEND_MESSAGE(6305, 8);
