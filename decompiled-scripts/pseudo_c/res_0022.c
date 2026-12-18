/* G-NOME script resource #22 (script ordinal 22)
 * script-image virtual address (relative): 0x00001C96; size 0x12E (302 bytes)
 * file offset 0x0001B34B; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 2;
L_001CA8:
    if (!(l[2] < 100)) goto L_001D96;
L_001CBE:
    if (!(*(uint32_t*)(l[0] + (l[2])*4) && !(*(uint32_t*)(l[1] + (l[2])*4)))) goto L_001D08;
L_001CE6:
    RESOURCE_FILE_RESTORE(l[2]);
    nop();
    goto L_001D82;
L_001D08:
    if (!(!(*(uint32_t*)(l[0] + (l[2])*4)) && *(uint32_t*)(l[1] + (l[2])*4))) goto L_001D58;
L_001D30:
    RESOURCE_FILE_COPY_TO_PATH(l[2], 0);
    nop();
    goto L_001D82;
L_001D58:
    if (!(*(uint32_t*)(l[0] + (l[2])*4) && *(uint32_t*)(l[1] + (l[2])*4))) goto L_001D82;
L_001D80:
    nop();
L_001D82:
    (*(uint32_t*)(&l[2]))++;
    goto L_001CA8;
L_001D96:
    g[1198] = !(g[1198]);
    script_19(0);
