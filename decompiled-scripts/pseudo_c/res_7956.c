/* G-NOME script resource #7956 (script ordinal 1707)
 * script-image virtual address (relative): 0x000B5608; size 0x332 (818 bytes)
 * file offset 0x000CECBD; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[982])) goto L_0B593A;
L_0B5618:
    l[10] = l[0];
    l[11] = l[3];
    l[4] = 0;
    l[6] = -1;
L_0B5662:
    if (!(l[4] < g[2240])) goto L_0B56F0;
L_0B5678:
    l[5] = ARRAY_GET(7929, l[4], 0);
    if (!(l[5] == l[10])) goto L_0B56DC;
L_0B56B8:
    l[6] = l[4];
    l[4] = g[2240];
L_0B56DC:
    (*(uint32_t*)(&l[4]))++;
    goto L_0B5662;
L_0B56F0:
    if (!(l[6] >= 0)) goto L_0B5778;
L_0B5706:
    l[8] = ARRAY_GET(7929, l[6], l[2]);
    l[9] = l[8] + l[1];
    ARRAY_SET(7929, l[9], l[6], l[2]);
    goto L_0B577A;
L_0B5778:
    nop();
L_0B577A:
    if (!(l[3] == g[2234] && (l[2] == 7 || l[2] == 6))) goto L_0B57D2;
L_0B57B2:
    script_7963(l[6], l[11]);
L_0B57D2:
    if (!(l[2] == 6)) goto L_0B593A;
L_0B57E8:
    l[4] = 0;
    l[7] = -1;
L_0B580E:
    if (!(l[4] < g[2240])) goto L_0B589C;
L_0B5824:
    l[5] = ARRAY_GET(7929, l[4], 0);
    if (!(l[5] == l[11])) goto L_0B5888;
L_0B5864:
    l[7] = l[4];
    l[4] = g[2240];
L_0B5888:
    (*(uint32_t*)(&l[4]))++;
    goto L_0B580E;
L_0B589C:
    SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[6], call_on_wrap=1, increment=0);
    FORMAT_STRING(msg=dynstr(35), dest=dynstr(30), args=[]);
    SEQUENCE_STEP(seq=7940, callback=7965, index_var=l[7], call_on_wrap=1, increment=0);
    FORMAT_STRING(msg=dynstr(35), dest="%s killed %s" /* STR 0x9d67 = key4+0x1d67 */, args=[dynstr(35), dynstr(30)]);
    script_7959();
