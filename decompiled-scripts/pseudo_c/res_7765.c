/* G-NOME script resource #7765 (script ordinal 1690)
 * script-image virtual address (relative): 0x000AFE70; size 0xE8 (232 bytes)
 * file offset 0x000C9525; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2079])) goto L_0AFE82;
L_0AFE80:
    return; /* halt */
L_0AFE82:
    if (!(g[2242] == 0)) goto L_0AFF58;
L_0AFE98:
    if (!(STRING_LENGTH(37) > 0)) goto L_0AFF58;
L_0AFEBC:
    *(uint32_t*)(&g[2243] + 0*4) = l[0];
    DPStrToBuf(((uint8_t*)&g[2243] + 1*4), 37, 320);
    l[1] = 1012;
    DPSendMsg(l[0], 1, l[1], ((uint8_t*)&g[2243] + 0*4), STRING_LENGTH(37) + 5);
