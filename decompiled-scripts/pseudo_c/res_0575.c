/* G-NOME script resource #575 (script ordinal 164)
 * script-image virtual address (relative): 0x0000B9F6; size 0x16E (366 bytes)
 * file offset 0x000250AB; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(g[1819] == 0)) goto L_00BB64;
L_00BA0C:
    if (!(g[974])) goto L_00BADA;
L_00BA1C:
    l[1] = ObjectDistance(l[0], g[974]) / 8;
    SET_UI_TEXT(ui=570, value=l[1], fmt="%im" /* STR 0x8095 = key4+0x95 */, formatted=1);
    SET_SPRITE_QUEUE(sprite=562, queue=565, mode=0);
    if (!(g[982])) goto L_00BAD4;
L_00BA78:
    if (!(g[1261] == 0)) goto L_00BAC6;
L_00BA8E:
    script_1237(g[974], 1);
    g[1261] = 20;
    goto L_00BAD4;
L_00BAC6:
    (*(uint32_t*)(&g[1261]))--;
L_00BAD4:
    goto L_00BB4A;
L_00BADA:
    if (!(g[975])) goto L_00BB3C;
L_00BAEA:
    l[1] = ObjectDistance(l[0], g[975]) / 8;
    SET_UI_TEXT(ui=568, value=l[1], fmt="%im" /* STR 0x8095 = key4+0x95 */, formatted=1);
    SET_SPRITE_QUEUE(sprite=562, queue=564, mode=0);
    goto L_00BB4A;
L_00BB3C:
    SET_SPRITE_QUEUE(sprite=562, queue=563, mode=0);
L_00BB4A:
    script_578(l[0]);
