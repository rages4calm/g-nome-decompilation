/* G-NOME script resource #1739 (script ordinal 354)
 * script-image virtual address (relative): 0x0001EA20; size 0xFA (250 bytes)
 * file offset 0x000380D5; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    UpdatePosOrient(l[0], l[1]);
    UpdateAnimTexCycle(l[0]);
    if (!(g[1868] > GetProperty(l[0], 4))) goto L_01EB1A;
L_01EA96:
    l[2] = GetProperty(l[0], 3);
    if (!(l[2])) goto L_01EB00;
L_01EACC:
    DSStopWave(l[2]);
    DSUnloadWave(l[2]);
L_01EB00:
    script_2084(l[0]);
