/* G-NOME script resource #981 (script ordinal 214)
 * script-image virtual address (relative): 0x000101F2; size 0x11A (282 bytes)
 * file offset 0x000298A7; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[1])) goto L_0102A0;
L_010202:
    if (!(l[0])) goto L_010284;
L_010212:
    if (!(ARRAY_GET(l[2], l[3], 5))) goto L_01027E;
L_01023A:
    script_975(l[0]);
    ARRAY_SET(l[2], 0, l[3], 5);
L_01027E:
    goto L_01029A;
L_010284:
    script_974();
L_01029A:
    goto L_01030C;
L_0102A0:
    if (!(ARRAY_GET(l[2], l[3], 5))) goto L_01030C;
L_0102C8:
    script_980(l[0]);
    ARRAY_SET(l[2], 0, l[3], 5);
