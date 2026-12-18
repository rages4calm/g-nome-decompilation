/* G-NOME script resource #330 (script ordinal 45)
 * script-image virtual address (relative): 0x00002BFC; size 0xA4 (164 bytes)
 * file offset 0x0001C2B1; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = GetProperty(l[0], 119);
    if (!(l[3])) goto L_002CA0;
L_002C32:
    l[2] = ARRAY_GET(l[3], 0, l[1]);
    if (!(l[2])) goto L_002CA0;
L_002C6C:
    DSStopWave(l[2]);
    DSUnloadWave(l[2]);
