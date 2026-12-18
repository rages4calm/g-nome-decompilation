/* G-NOME script resource #332 (script ordinal 47)
 * script-image virtual address (relative): 0x00002DBC; size 0x5A (90 bytes)
 * file offset 0x0001C471; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1205] && g[1206])) goto L_002DF2;
L_002DD8:
    DSUnloadWave(g[1205]);
L_002DF2:
    g[1206] = 0;
    g[1205] = 0;
