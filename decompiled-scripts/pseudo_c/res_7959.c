/* G-NOME script resource #7959 (script ordinal 1710)
 * script-image virtual address (relative): 0x000B5C96; size 0x9A (154 bytes)
 * file offset 0x000CF34B; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2367]) && !(g[1828]))) goto L_0B5D30;
L_0B5CB4:
    SET_UI_TEXT(ui=8080, value=0, fmt=dynstr(35), formatted=0);
    script_334(75, 0, 0, 1);
    SPRITE_SEND_MESSAGE(8078, 2, 0, 1, 0);
    SCHEDULE_CALLBACK(id=12, a1=7961, a2=3000, arg4=0);
