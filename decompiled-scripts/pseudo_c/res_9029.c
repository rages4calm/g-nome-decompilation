/* G-NOME script resource #9029 (script ordinal 2061)
 * script-image virtual address (relative): 0x000D9E10; size 0xA8 (168 bytes)
 * file offset 0x000F34C5; chunk 8; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(l[0] == g[973])) goto L_0D9EB8;
L_0D9E26:
    (*(uint32_t*)(&g[2477]))++;
    if (!(g[2477] == 2)) goto L_0D9EB8;
L_0D9E4A:
    script_340(9016, 2, 2000);
    script_410(115, 3, RANDOM_RANGE(1, 4000));
    g[993] = 0;
