/* G-NOME script resource #8204 (script ordinal 1744)
 * script-image virtual address (relative): 0x000BCE1C; size 0x104 (260 bytes)
 * file offset 0x000D64D1; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    SPRITE_SEND_MESSAGE(8210, 8);
    SPRITE_SEND_MESSAGE(8208, 8);
    g[2401] = 0;
    g[2407] = 1;
    g[2399] = 8210;
    g[2418] = 8210;
    g[2400] = 8208;
    g[2417] = 8208;
    g[2419] = -100;
    g[2420] = -40;
    script_8104();
    SCHEDULE_CALLBACK(id=14, a1=8104, a2=66, arg4=1);
