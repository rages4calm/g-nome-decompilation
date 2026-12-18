/* G-NOME script resource #1687 (script ordinal 302)
 * script-image virtual address (relative): 0x0001AFEA; size 0x13E (318 bytes)
 * file offset 0x0003469F; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[1] = 0;
L_01AFFC:
    if (!(l[1] < 500)) goto L_01B128;
L_01B012:
    l[2] = *(uint32_t*)(&g[1277] + (l[1])*4);
    if (!(l[2])) goto L_01B114;
L_01B03A:
    if (!(GetProperty(l[2], 45) == l[0])) goto L_01B088;
L_01B064:
    SetProperty(l[2], 45, 0);
L_01B088:
    if (!(GetProperty(l[2], 42) == l[0])) goto L_01B114;
L_01B0B2:
    if (!(l[0] == g[973] && g[1780] == l[2])) goto L_01B0F0;
L_01B0DA:
    script_1688();
L_01B0F0:
    SetProperty(l[2], 42, 0);
L_01B114:
    (*(uint32_t*)(&l[1]))++;
    goto L_01AFFC;
