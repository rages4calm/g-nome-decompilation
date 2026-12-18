/* G-NOME script resource #2004 (script ordinal 499)
 * script-image virtual address (relative): 0x00025F56; size 0xEC (236 bytes)
 * file offset 0x0003F60B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 0;
    g[1811] = 0;
    SetProperty(g[973], 68, 0);
L_025F9E:
    if (!(l[0] < 150)) goto L_026028;
L_025FB4:
    if (!(ListGetElem(g[1816], l[0]) == g[973])) goto L_026014;
L_025FDE:
    g[1810] = l[0];
    g[975] = 0;
    l[0] = 150;
L_026014:
    (*(uint32_t*)(&l[0]))++;
    goto L_025F9E;
L_026028:
    script_875(g[973]);
