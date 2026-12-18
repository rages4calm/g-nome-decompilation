/* G-NOME script resource #7958 (script ordinal 1709)
 * script-image virtual address (relative): 0x000B5B9C; size 0xFA (250 bytes)
 * file offset 0x000CF251; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_0B5BAE:
    if (!(l[1] < g[2240])) goto L_0B5C3C;
L_0B5BC4:
    l[2] = ARRAY_GET(7929, l[1], 0);
    if (!(l[2] == l[0])) goto L_0B5C28;
L_0B5C04:
    l[3] = l[1];
    l[1] = g[2240];
L_0B5C28:
    (*(uint32_t*)(&l[1]))++;
    goto L_0B5BAE;
L_0B5C3C:
    SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[3], call_on_wrap=1, increment=0);
    FORMAT_STRING(msg=dynstr(35), dest="%s left the game." /* STR 0x9d74 = key4+0x1d74 */, args=[dynstr(30)]);
    script_7959();
