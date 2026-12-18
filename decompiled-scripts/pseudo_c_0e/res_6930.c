/* G-NOME script resource #6930 (script ordinal 19)
 * script-image virtual address (relative): 0x000975F6; size 0x190 (400 bytes)
 * file offset 0x000B0CAB; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    FORMAT_STRING(msg=dynstr(13), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Left Click" /* STR 0x8c68 = key4+0xc68 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Right Click" /* STR 0x8c73 = key4+0xc73 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Mid Click" /* STR 0x8c7f = key4+0xc7f */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Mouse Left" /* STR 0x8c89 = key4+0xc89 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Mouse Right" /* STR 0x8c94 = key4+0xc94 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Mouse Up" /* STR 0x8ca0 = key4+0xca0 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Mouse Down" /* STR 0x8ca9 = key4+0xca9 */, args=[]);
