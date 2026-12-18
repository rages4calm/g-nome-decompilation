/* G-NOME script resource #2570 (script ordinal 886)
 * script-image virtual address (relative): 0x0004C378; size 0x154 (340 bytes)
 * file offset 0x00065A2D; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_13();
    script_322();
    l[0] = 0;
L_04C3B6:
    if (!(l[0] < 40)) goto L_04C3F8;
L_04C3CC:
    *(uint32_t*)(&g[931] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_04C3B6;
L_04C3F8:
    l[0] = 0;
L_04C40A:
    if (!(l[0] < 150)) goto L_04C44C;
L_04C420:
    *(uint32_t*)(&g[781] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_04C40A;
L_04C44C:
    l[0] = 0;
L_04C45E:
    if (!(l[0] < 500)) goto L_04C4A0;
L_04C474:
    *(uint32_t*)(&g[1277] + l[0]*4) = 0;
    (*(uint32_t*)(&l[0]))++;
    goto L_04C45E;
L_04C4A0:
    script_451();
    script_351();
