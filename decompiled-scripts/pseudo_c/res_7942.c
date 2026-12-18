/* G-NOME script resource #7942 (script ordinal 1693)
 * script-image virtual address (relative): 0x000B3870; size 0xC0 (192 bytes)
 * file offset 0x000CCF25; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[2] = 0;
L_0B3882:
    if (!(l[2] < 8)) goto L_0B38DE;
L_0B3898:
    l[0] = NetDPListen(&l[1]);
    SEQUENCE_STEP(seq=5987, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
    (*(uint32_t*)(&l[2]))++;
    goto L_0B3882;
L_0B38DE:
    (*(uint32_t*)(&g[2366]))++;
    if (!(g[2366] > 20)) goto L_0B391E;
L_0B3902:
    script_7943();
    goto L_0B3930;
L_0B391E:
    SCHEDULE_CALLBACK(id=12, a1=7942, a2=100, arg4=0);
