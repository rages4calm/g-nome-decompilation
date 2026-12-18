/* G-NOME script resource #1660 (script ordinal 275)
 * script-image virtual address (relative): 0x00017E42; size 0x84 (132 bytes)
 * file offset 0x000314F7; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_017E54:
    if (!(l[1] < 32)) goto L_017EB8;
L_017E6A:
    if (!(ARRAY_GET(1281, l[1], 0) == l[0])) goto L_017EA4;
L_017E98:
    return l[1]; /* VM result state+0x3e1f */
L_017EA4:
    (*(uint32_t*)(&l[1]))++;
    goto L_017E54;
L_017EB8:
    return -1; /* VM result state+0x3e1f */
