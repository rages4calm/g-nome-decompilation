/* G-NOME script resource #6929 (script ordinal 18)
 * script-image virtual address (relative): 0x00097114; size 0x4E2 (1250 bytes)
 * file offset 0x000B07C9; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    FORMAT_STRING(msg=dynstr(13), dest=conststr(0x43 @+0x43, unresolved), args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Right" /* STR 0x8b77 = key4+0xb77 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Left" /* STR 0x8b81 = key4+0xb81 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Down" /* STR 0x8b8a = key4+0xb8a */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Up" /* STR 0x8b93 = key4+0xb93 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Throttle Up" /* STR 0x8b9a = key4+0xb9a */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Throttle Down" /* STR 0x8ba6 = key4+0xba6 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Rudder Right" /* STR 0x8bb4 = key4+0xbb4 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Rudder Left" /* STR 0x8bc1 = key4+0xbc1 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Axis5 Up" /* STR 0x8bcd = key4+0xbcd */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Axis5 Down" /* STR 0x8bd6 = key4+0xbd6 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Axis6 Up" /* STR 0x8be1 = key4+0xbe1 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Axis6 Down" /* STR 0x8bea = key4+0xbea */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Hat Up" /* STR 0x8bf5 = key4+0xbf5 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Hat Down" /* STR 0x8bfc = key4+0xbfc */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Hat Left" /* STR 0x8c05 = key4+0xc05 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Hat Right" /* STR 0x8c0e = key4+0xc0e */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 1" /* STR 0x8c18 = key4+0xc18 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 2" /* STR 0x8c22 = key4+0xc22 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 3" /* STR 0x8c2c = key4+0xc2c */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 4" /* STR 0x8c36 = key4+0xc36 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 5" /* STR 0x8c40 = key4+0xc40 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 6" /* STR 0x8c4a = key4+0xc4a */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 7" /* STR 0x8c54 = key4+0xc54 */, args=[]);
    FORMAT_STRING(msg=dynstr(13), dest="Joy Btn 8" /* STR 0x8c5e = key4+0xc5e */, args=[]);
