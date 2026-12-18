/* G-NOME script resource #6945 (script ordinal 1510)
 * script-image virtual address (relative): 0x00098196; size 0x68 (104 bytes)
 * file offset 0x000B184B; chunk 6; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[2073])) goto L_0981BC;
L_0981A6:
    script_303();
L_0981BC:
    g[2115] = 1;
    SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
    SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
    AUDIO_STOP_CD();
    INI_READ_STRING(dest=g[2115], key="CDMusic" /* STR 0x84f8 = key4+0x4f8 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
