/* G-NOME script resource #1726 (script ordinal 341)
 * script-image virtual address (relative): 0x0001DC36; size 0x90 (144 bytes)
 * file offset 0x000372EB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1781])) goto L_01DC86;
L_01DC46:
    (*(uint32_t*)(&g[1781]))--;
    if (!(!(g[1781]))) goto L_01DC86;
L_01DC66:
    SPRITE_SET_SYNC(0);
    FADE_OUT(percent=2);
L_01DC86:
    UpdatePosOrient(l[0], l[1]);
    script_2174(l[0], l[1]);
