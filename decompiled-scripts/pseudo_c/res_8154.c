/* G-NOME script resource #8154 (script ordinal 1737)
 * script-image virtual address (relative): 0x000BB5AA; size 0x138 (312 bytes)
 * file offset 0x000D4C5F; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    CLEAR_CALLBACKS(id=14, mode=0);
    SPRITE_SEND_MESSAGE(8159, 8);
    SPRITE_SEND_MESSAGE(8157, 8);
    g[2401] = 0;
    g[2407] = 1;
    g[2399] = 8159;
    g[2418] = 8159;
    g[2400] = 8157;
    g[2417] = 8157;
    g[2419] = -100;
    g[2420] = -40;
    FORMAT_STRING(msg=dynstr(30), dest="Height %d, Width %d, Depth %d" /* STR 0x9dba = key4+0x1dba */, args=[g[2405], g[2404], g[2406]]);
    nop();
    script_8104();
    SCHEDULE_CALLBACK(id=14, a1=8104, a2=66, arg4=1);
