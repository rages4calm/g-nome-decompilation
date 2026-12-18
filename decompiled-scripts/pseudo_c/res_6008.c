/* G-NOME script resource #6008 (script ordinal 1410)
 * script-image virtual address (relative): 0x0007EABA; size 0x1EA (490 bytes)
 * file offset 0x0009816F; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    Pause3D(1);
    MouseOnOff(0);
    EnableJoystick(0, g[977]);
    script_8394();
    SetPauseScript(8395);
    CHANGE_PALETTE(2510);
    g[2169] = 0;
    script_2520(0);
    SetPauseScript(8395);
    DSUnloadWave(0);
    script_5998();
    if (!(g[2074])) goto L_07EC26;
L_07EBCC:
    script_8345();
    script_8357();
    script_8364();
    g[2074] = 0;
    goto L_07ECA4;
L_07EC26:
    if (!(g[2141] + 2 > g[2428])) goto L_07EC6A;
L_07EC42:
    g[2428] = g[2141] + 2;
    INI_READ_STRING(dest=g[2428], key="PdaMNum" /* STR 0x8507 = key4+0x507 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
L_07EC6A:
    script_7268();
    SPRITE_SEND_MESSAGE(8503, 18, 0);
