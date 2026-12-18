/* G-NOME script resource #5962 (script ordinal 1365)
 * script-image virtual address (relative): 0x0007B34A; size 0xEE (238 bytes)
 * file offset 0x000949FF; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
    if (!(l[1] == g[973])) goto L_07B38C;
L_07B372:
    script_5958(l[0]);
L_07B38C:
    l[3] = GetProperty(l[1], 77);
    if (!(l[3] > 0)) goto L_07B438;
L_07B3C8:
    if (!(l[2] < 8)) goto L_07B438;
L_07B3DE:
    if (!(*(uint32_t*)(&g[2022] + (l[2])*4) == l[3])) goto L_07B424;
L_07B3FA:
    *(uint32_t*)(&g[2030] + l[2]*4) = l[0];
    l[2] = 8;
L_07B424:
    (*(uint32_t*)(&l[2]))++;
    goto L_07B3C8;
