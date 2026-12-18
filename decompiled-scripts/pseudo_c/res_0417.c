/* G-NOME script resource #417 (script ordinal 126)
 * script-image virtual address (relative): 0x00007506; size 0x104 (260 bytes)
 * file offset 0x00020BBB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = script_416(l[0]);
    l[3] = getTaskField(l[0], l[2], 0);
    l[4] = getTaskField(l[0], l[2], 1);
    if (!(l[2] > -1 && l[3] && l[4] > 0)) goto L_0075F0;
L_0075AE:
    if (!(!(l[1]) || l[3] == 2016)) goto L_0075EA;
L_0075D0:
    CALL_SCRIPT_INDIRECT(l[3], l[0]);
L_0075EA:
    goto L_00760A;
L_0075F0:
    script_421(l[0]);
