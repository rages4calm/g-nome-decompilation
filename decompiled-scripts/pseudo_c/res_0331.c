/* G-NOME script resource #331 (script ordinal 46)
 * script-image virtual address (relative): 0x00002CA0; size 0x11C (284 bytes)
 * file offset 0x0001C355; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[2] = 0;
    l[3] = GetProperty(l[0], 119);
    script_338();
    if (!(l[3])) goto L_002DBC;
L_002D10:
    if (!(l[1] < ARRAY_HEADER_FIELD(l[3], 1))) goto L_002DBC;
L_002D3A:
    l[2] = ARRAY_GET(l[3], 0, l[1]);
    if (!(l[2])) goto L_002DA8;
L_002D74:
    DSStopWave(l[2]);
    DSUnloadWave(l[2]);
L_002DA8:
    (*(uint32_t*)(&l[1]))++;
    goto L_002D10;
