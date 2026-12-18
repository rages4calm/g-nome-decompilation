/* G-NOME script resource #7943 (script ordinal 1694)
 * script-image virtual address (relative): 0x000B3930; size 0x18A (394 bytes)
 * file offset 0x000CCFE5; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2367] = 0;
    if (!(1)) goto L_0B3ABA;
L_0B3952:
    if (!(1)) goto L_0B39E2;
L_0B3962:
    DPDestroyPlayer();
    nop();
    l[0] = 0;
L_0B398C:
    if (!(l[0] < 100)) goto L_0B39D0;
L_0B39A2:
    NetDPListen(&g[1991]);
    (*(uint32_t*)(&l[0]))++;
    goto L_0B398C;
L_0B39D0:
    g[2231] = 0;
L_0B39E2:
    DPClose();
    nop();
    DPDeInit();
    script_2520(0);
    SetBackProcess(0);
    script_7945();
    SPRITE_SEND_MESSAGE(7967, 18, 0);
    script_7950();
    nop();
    g[2181] = 0;
    g[2230] = 0;
