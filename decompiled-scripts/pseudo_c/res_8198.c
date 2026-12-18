/* G-NOME script resource #8198 (script ordinal 1738)
 * script-image virtual address (relative): 0x000BC436; size 0xE2 (226 bytes)
 * file offset 0x000D5AEB; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(8226);
    if (!(g[2056] > 0)) goto L_0BC46A;
L_0BC454:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_0BC46A:
    g[2056] = 8199;
    g[2423] = 1;
    g[2408] = 2;
    if (!(l[0] >= 0)) goto L_0BC4CE;
L_0BC4B6:
    g[2409] = l[0];
    goto L_0BC4F6;
L_0BC4CE:
    if (!(g[2409] < 0)) goto L_0BC4F6;
L_0BC4E4:
    g[2409] = 0;
L_0BC4F6:
    (void)(g[2411]);
    script_8200();
