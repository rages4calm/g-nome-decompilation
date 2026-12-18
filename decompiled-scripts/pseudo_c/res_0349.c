/* G-NOME script resource #349 (script ordinal 60)
 * script-image virtual address (relative): 0x000035D8; size 0x222 (546 bytes)
 * file offset 0x0001CC8D; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1219] >= 0)) goto L_00376C;
L_0035EE:
    l[1] = *(uint32_t*)(&g[1214] + (g[1219])*4);
    if (!(l[1] > 0)) goto L_00376A;
L_00361C:
    if (!(GetProperty(l[1], 126) || ObjectDistance(g[973], l[1]) > GetProperty(l[1], 40))) goto L_0036A8;
L_003676:
    script_334(140, 1, 1, 1);
    return; /* halt */
    goto L_003764;
L_0036A8:
    l[2] = script_325(l[1], 14);
    if (!(GetProperty(l[1], 78))) goto L_00372A;
L_0036F2:
    l[2] = script_325(GetProperty(l[1], 78), 14);
L_00372A:
    if (!(l[2])) goto L_003764;
L_00373A:
    script_334(l[2], 1, 0, 0);
L_003764:
    goto L_00376C;
L_00376A:
    return; /* halt */
L_00376C:
    SPRITE_SEND_MESSAGE(346, 8);
    SPRITE_SEND_MESSAGE(346, 18, l[0]);
    SET_SPRITE_LEVEL(346, 40);
    SCHEDULE_CALLBACK(id=4, a1=350, a2=5000, arg4=0);
    g[1220] = 1;
    script_2558(5);
