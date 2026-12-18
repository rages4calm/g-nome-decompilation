/* G-NOME script resource #5961 (script ordinal 1364)
 * script-image virtual address (relative): 0x0007B212; size 0x138 (312 bytes)
 * file offset 0x000948C7; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = ARRAY_HEADER_FIELD(g[1848], 0);
    l[2] = 0;
    l[3] = 0;
L_07B25C:
    if (!(l[2] < l[1])) goto L_07B34A;
L_07B272:
    l[3] = ARRAY_GET(g[1848], l[2], 1);
    if (!(l[3])) goto L_07B336;
L_07B2AC:
    l[4] = GetProperty(l[3], 0);
    if (!(l[4] >= 100 && l[4] < 231 || l[4] == 234 || l[4] == 232)) goto L_07B336;
L_07B31C:
    script_5958(l[3]);
L_07B336:
    (*(uint32_t*)(&l[2]))++;
    goto L_07B25C;
