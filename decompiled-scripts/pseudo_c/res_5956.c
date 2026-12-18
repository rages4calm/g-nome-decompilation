/* G-NOME script resource #5956 (script ordinal 1359)
 * script-image virtual address (relative): 0x0007AC1C; size 0xCA (202 bytes)
 * file offset 0x000942D1; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
L_07AC2E:
    if (!(l[0] < 8)) goto L_07ACBE;
L_07AC44:
    if (!(*(uint32_t*)(&g[738] + (l[0])*4))) goto L_07ACAA;
L_07AC5A:
    if (!(GetProperty(*(uint32_t*)(&g[738] + (l[0])*4), 54) != GetProperty(g[973], 54))) goto L_07ACAA;
L_07AC9C:
    (*(uint32_t*)(&g[2038]))++;
L_07ACAA:
    (*(uint32_t*)(&l[0]))++;
    goto L_07AC2E;
L_07ACBE:
    if (!(g[2038] == 0)) goto L_07ACE6;
L_07ACD4:
    g[2038] = 100;
