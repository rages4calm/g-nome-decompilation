/* G-NOME script resource #3840 (script ordinal 1013)
 * script-image virtual address (relative): 0x0005DB5A; size 0x274 (628 bytes)
 * file offset 0x0007720F; chunk 3; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
    l[8] = *(uint32_t*)(l[0] + (1)*4);
    nop();
L_05DB86:
    if (!(l[1] < l[8])) goto L_05DDCE;
L_05DB9C:
    l[3] = *(uint32_t*)(l[0] + ((3 * l[1] + 2))*4);
    l[4] = *(uint32_t*)(l[0] + ((3 * l[1] + 3))*4);
    l[5] = *(uint32_t*)(l[0] + ((3 * l[1] + 4))*4);
    l[6] = ARRAY_GET(3834, l[1], 0);
    l[7] = ARRAY_GET(3834, l[1], 2);
    nop();
    ARRAY_SET(3834, l[3], l[1], 0);
    ARRAY_SET(3834, l[5], l[1], 2);
    ARRAY_SET(3834, l[4], l[1], 1);
    if (!((l[5] != l[7] || l[6] != l[3]) && l[3] > 0)) goto L_05DDB8;
L_05DD14:
    l[2] = *(uint32_t*)(&g[1878] + (l[5])*4);
    if (!(l[2])) goto L_05DDB0;
L_05DD3C:
    script_2541(l[2], l[3], 0);
    ARRAY_SET(g[1848], 0, l[6], 1);
    ObjectSetState(l[2], 0);
    goto L_05DDB2;
L_05DDB0:
    nop();
L_05DDB2:
    goto L_05DDBA;
L_05DDB8:
    nop();
L_05DDBA:
    (*(uint32_t*)(&l[1]))++;
    goto L_05DB86;
