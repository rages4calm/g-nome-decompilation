/* G-NOME script resource #5991 (script ordinal 1393)
 * script-image virtual address (relative): 0x0007D168; size 0xE2 (226 bytes)
 * file offset 0x0009681D; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2367])) goto L_07D17A;
L_07D178:
    return; /* halt */
L_07D17A:
    if (!(script_2081(g[973], 54) == l[0])) goto L_07D1FA;
L_07D1A4:
    if (!(l[1])) goto L_07D1DA;
L_07D1B4:
    script_2246(1000, -1);
    goto L_07D1F4;
L_07D1DA:
    script_2249(1000);
L_07D1F4:
    goto L_07D24A;
L_07D1FA:
    if (!(l[1])) goto L_07D22A;
L_07D20A:
    script_2249(1000);
    goto L_07D24A;
L_07D22A:
    script_2246(1000, -1);
