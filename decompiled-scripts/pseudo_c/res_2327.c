/* G-NOME script resource #2327 (script ordinal 788)
 * script-image virtual address (relative): 0x00040BEC; size 0x110 (272 bytes)
 * file offset 0x0005A2A1; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = GetProperty(l[0], 59);
    l[3] = 0;
    l[4] = 0;
    l[5] = 1;
L_040C48:
    if (!(l[5] < ARRAY_HEADER_FIELD(2318, 0))) goto L_040CF0;
L_040C72:
    l[4] = ARRAY_GET(2318, l[2], l[5]);
    if (!(l[4] && l[4] != l[0] && l[1] != l[4])) goto L_040CDC;
L_040CCE:
    (*(uint32_t*)(&l[3]))++;
L_040CDC:
    (*(uint32_t*)(&l[5]))++;
    goto L_040C48;
L_040CF0:
    return l[3]; /* VM result state+0x3e1f */
