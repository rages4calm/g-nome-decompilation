/* G-NOME script resource #9387 (script ordinal 2294)
 * script-image virtual address (relative): 0x000F3E4A; size 0x174 (372 bytes)
 * file offset 0x0010D4FF; chunk 10; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    if (!(l[0] == g[391])) goto L_0F3E8A;
L_0F3E72:
    g[391] = 0;
    goto L_0F3FBE;
L_0F3E8A:
    if (!(l[0] == g[389])) goto L_0F3EB8;
L_0F3EA0:
    g[389] = 0;
    goto L_0F3FBE;
L_0F3EB8:
    if (!(l[0] == g[734])) goto L_0F3EE6;
L_0F3ECE:
    g[734] = 0;
    goto L_0F3FBE;
L_0F3EE6:
    if (!(l[0] == g[736])) goto L_0F3F14;
L_0F3EFC:
    g[736] = 0;
    goto L_0F3FBE;
L_0F3F14:
    l[1] = 0;
L_0F3F26:
    if (!(l[1] < 4)) goto L_0F3FBE;
L_0F3F3C:
    if (!(l[0] == *(uint32_t*)(&g[283] + (l[1])*4))) goto L_0F3F76;
L_0F3F58:
    *(uint32_t*)(&g[283] + l[1]*4) = 0;
    goto L_0F3FAA;
L_0F3F76:
    if (!(l[0] == *(uint32_t*)(&g[273] + (l[1])*4))) goto L_0F3FAA;
L_0F3F92:
    *(uint32_t*)(&g[273] + l[1]*4) = 0;
L_0F3FAA:
    (*(uint32_t*)(&l[1]))++;
    goto L_0F3F26;
