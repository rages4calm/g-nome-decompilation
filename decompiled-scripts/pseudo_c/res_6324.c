/* G-NOME script resource #6324 (script ordinal 1451)
 * script-image virtual address (relative): 0x00083A74; size 0x38E (910 bytes)
 * file offset 0x0009D129; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(6409);
    if (!(g[2056] > 0)) goto L_083AA8;
L_083A92:
    CALL_SCRIPT_INDIRECT(g[2056]);
L_083AA8:
    g[2056] = 6342;
    SPRITE_SEND_MESSAGE(6374, 18, 0);
    INI_READ_INT(dest=l[0], key="Keyboard" /* STR 0x81e3 = key4+0x1e3 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    if (!(g[1856])) goto L_083B48;
L_083AFE:
    script_6337(g[1856], 6323);
    g[2099] = l[0];
    g[2100] = l[0];
    goto L_083B8C;
L_083B48:
    script_6337(2548, 6323);
    g[2099] = 4;
    g[2100] = 0;
L_083B8C:
    SEQUENCE_STEP(seq=6924, callback=0, index_var=g[2099], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=6381, value=0, fmt=dynstr(12), formatted=0);
    SPRITE_SEND_MESSAGE(6380, 18, 0);
    SEQUENCE_STEP(seq=6925, callback=0, index_var=g[2100], call_on_wrap=0, increment=0);
    SET_UI_TEXT(ui=6385, value=0, fmt=dynstr(12), formatted=0);
    SPRITE_SEND_MESSAGE(6384, 18, 0);
    script_6325(g[2078]);
    CALL_A5F0(0, 6339, 0, array=[0xffffff47, 0xffffff3f, 0xffffffd0, 0xffffff52]);
    CALL_B9D8(array=[0xffffff47, 0xffffff3f, 0xffffffd0, 0xffffff52], 6332, 0, 7719, 0);
    CALL_A5F0(0, 6338, 0, array=[42, 0xffffff3f, 180, 0xffffff52]);
    CALL_B9D8(array=[42, 0xffffff3f, 180, 0xffffff52], 6333, 0, 7719, 0);
    CALL_A5F0(0, 6340, 0, array=[0xffffff5c, 0xffffff53, 0xffffffae, 0xffffff6b]);
    CALL_B9D8(array=[0xffffff5c, 0xffffff53, 0xffffffae, 0xffffff6b], 6334, 0, 6336, 0);
    CALL_A5F0(0, 6341, 0, array=[64, 0xffffff53, 147, 0xffffff6b]);
    CALL_B9D8(array=[64, 0xffffff53, 147, 0xffffff6b], 6335, 0, 6336, 0);
    script_6343();
    script_6345();
    script_6349();
    MouseOnOff(1);
    EnableJoystick(g[2078], g[977]);
