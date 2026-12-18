/* G-NOME script resource #315 (script ordinal 32)
 * script-image virtual address (relative): 0x0000239E; size 0x1E6 (486 bytes)
 * file offset 0x0001BA53; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2115] || !(g[1199]))) goto L_0023BC;
L_0023BA:
    return; /* halt */
L_0023BC:
    if (!(g[1202] > 0)) goto L_0023F4;
L_0023D2:
    SCHEDULE_CALLBACK(id=0, a1=315, a2=1000, arg4=0);
    (*(uint32_t*)(&g[1202]))--;
    return; /* halt */
L_0023F4:
    if (!(g[1204])) goto L_002430;
L_002404:
    l[0] = RANDOM_RANGE(2, 19);
    goto L_00256A;
L_002430:
    l[0] = ARRAY_GET(g[1199], g[1200], 0);
    if (!(g[1201])) goto L_002498;
L_00246A:
    (*(uint32_t*)(&g[1201]))--;
    script_313(l[0]);
    goto L_00256A;
L_002498:
    g[1200] = ARRAY_GET(g[1199], g[1200], 2);
    l[0] = ARRAY_GET(g[1199], g[1200], 0);
    g[1201] = ARRAY_GET(g[1199], g[1200], 1);
    if (!(l[0] == -1)) goto L_00256A;
L_00252E:
    script_316();
    l[0] = RANDOM_RANGE(2, 19);
L_00256A:
    script_313(l[0]);
