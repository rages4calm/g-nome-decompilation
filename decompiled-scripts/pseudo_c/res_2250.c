/* G-NOME script resource #2250 (script ordinal 725)
 * script-image virtual address (relative): 0x0003A2BA; size 0xEA (234 bytes)
 * file offset 0x0005396F; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[973])) goto L_03A2FA;
L_03A2CA:
    script_1225();
    script_1227(g[973]);
L_03A2FA:
    g[978] = 1;
    script_6004();
    if (!(g[982])) goto L_03A34A;
L_03A332:
    g[1845] = 1;
    goto L_03A38A;
L_03A34A:
    if (!(g[1827] == 2)) goto L_03A378;
L_03A360:
    g[1845] = 3;
    goto L_03A38A;
L_03A378:
    g[1845] = 2;
L_03A38A:
    script_1953(65);
