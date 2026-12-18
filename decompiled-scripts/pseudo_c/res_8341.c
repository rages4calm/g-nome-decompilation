/* G-NOME script resource #8341 (script ordinal 1793)
 * script-image virtual address (relative): 0x000C1A1A; size 0x222 (546 bytes)
 * file offset 0x000DB0CF; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] != g[2053] || g[2054] >= 0)) goto L_0C1C30;
L_0C1A42:
    script_8342();
    if (!(!(g[2116]))) goto L_0C1AA2;
L_0C1A6A:
    DSPlayWave(8403, 10000, 0, 0, 2218, 2000, 1);
L_0C1AA2:
    if (!(g[2056] > 0)) goto L_0C1B22;
L_0C1AB8:
    nop();
    if (!(l[0] != 2 && g[2053] == 2)) goto L_0C1AFA;
L_0C1AE2:
    g[2429] = 1;
    goto L_0C1B0C;
L_0C1AFA:
    g[2429] = 0;
L_0C1B0C:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0C1B22:
    g[2056] = 0;
    SEQUENCE_STEP(seq=8612, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    script_8308(l[0]);
    if (!(g[2053] >= 0)) goto L_0C1BCE;
L_0C1B76:
    l[1] = ARRAY_GET(8611, g[2053], 1);
    SPRITE_SEND_MESSAGE(l[1], 1, 0, 0, 0);
L_0C1BCE:
    g[2053] = l[0];
    g[2054] = -1;
    g[2055] = -1;
    script_8307();
    return 1; /* VM result state+0x3e1f */
    goto L_0C1C3C;
L_0C1C30:
    return 0; /* VM result state+0x3e1f */
