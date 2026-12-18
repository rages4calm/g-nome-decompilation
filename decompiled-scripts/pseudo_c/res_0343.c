/* G-NOME script resource #343 (script ordinal 57)
 * script-image virtual address (relative): 0x00003540; size 0x32 (50 bytes)
 * file offset 0x0001CBF5; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1211])) goto L_00356A;
L_003550:
    DSStopWave(g[1211]);
L_00356A:
    CLEAR_CALLBACKS(id=3, mode=0);
