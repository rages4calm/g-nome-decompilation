/* G-NOME script resource #7960 (script ordinal 1711)
 * script-image virtual address (relative): 0x000B5D30; size 0x5C (92 bytes)
 * file offset 0x000CF3E5; chunk 7; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1828])) goto L_0B5D42;
L_0B5D40:
    return; /* halt */
L_0B5D42:
    script_334(75, 0, 0, 1);
    SET_SPRITE_QUEUE(sprite=8087, queue=8092, mode=0);
    SCHEDULE_CALLBACK(id=17, a1=7962, a2=5000, arg4=0);
