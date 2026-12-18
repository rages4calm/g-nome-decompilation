/* G-NOME script resource #1735 (script ordinal 350)
 * script-image virtual address (relative): 0x0001E5EA; size 0x58 (88 bytes)
 * file offset 0x00037C9F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    UpdatePosOrient(l[0], l[1]);
    if (!(UpdateAnimTex(l[0]))) goto L_01E642;
L_01E628:
    script_2084(l[0]);
