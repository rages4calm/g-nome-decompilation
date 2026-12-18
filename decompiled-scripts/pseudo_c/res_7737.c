/* G-NOME script resource #7737 (script ordinal 1662)
 * script-image virtual address (relative): 0x000AC3E4; size 0x17E (382 bytes)
 * file offset 0x000C5A99; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    g[2348] = 0;
    g[2242] = 1;
    g[2346] = 0;
    DPDestroyPlayer();
    nop();
    l[0] = 0;
L_0AC444:
    if (!(l[0] < 100)) goto L_0AC488;
L_0AC45A:
    NetDPListen(&l[1]);
    (*(uint32_t*)(&l[0]))++;
    goto L_0AC444;
L_0AC488:
    g[2231] = 0;
    DPClose();
    nop();
    DPDeInit();
    g[2231] = 0;
    g[2230] = 0;
    g[2181] = 0;
    script_8355();
    g[2053] = -1;
    SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
    script_6010();
    script_8346();
