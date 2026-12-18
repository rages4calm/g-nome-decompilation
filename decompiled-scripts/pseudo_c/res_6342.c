/* G-NOME script resource #6342 (script ordinal 1469)
 * script-image virtual address (relative): 0x0008474C; size 0x502 (1282 bytes)
 * file offset 0x0009DE01; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    MouseOnOff(0);
    EnableJoystick(0, g[977]);
    CALL_A5F0(0, 0, 0, array=[0xffffff47, 0xffffff3f, 0xffffffd0, 0xffffff52]);
    CALL_B9D8(array=[0xffffff47, 0xffffff3f, 0xffffffd0, 0xffffff52], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[42, 0xffffff3f, 180, 0xffffff52]);
    CALL_B9D8(array=[42, 0xffffff3f, 180, 0xffffff52], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[0xffffff5c, 0xffffff53, 0xffffffae, 0xffffff6b]);
    CALL_B9D8(array=[0xffffff5c, 0xffffff53, 0xffffffae, 0xffffff6b], 0, 0, 0, 0);
    CALL_A5F0(0, 0, 0, array=[64, 0xffffff53, 147, 0xffffff6b]);
    CALL_B9D8(array=[64, 0xffffff53, 147, 0xffffff6b], 0, 0, 0, 0);
    script_6329();
    script_6361();
    l[0] = 0;
L_084914:
    if (!(l[0] < 12)) goto L_084B72;
L_08492A:
    l[1] = ARRAY_GET(6418, l[0], 2);
    l[2] = ARRAY_GET(6418, l[0], 3);
    l[3] = ARRAY_GET(6418, l[0], 4);
    l[4] = ARRAY_GET(6418, l[0], 5);
    l[1] = l[3] + 6;
    l[3] = l[1] + 72;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    l[1] = l[3] + 5;
    l[3] = l[1] + 72;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    l[1] = l[3] + 5;
    l[3] = l[1] + 72;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
    (*(uint32_t*)(&l[0]))++;
    goto L_084914;
L_084B72:
    CALL_A5F0(6394, 0, 0, array=[0, 0, 0, 0]);
    CALL_A5F0(6396, 0, 0, array=[0, 0, 0, 0]);
    l[1] = 185 - 8;
    l[2] = -122 - 8;
    l[3] = 185 + 8;
    l[4] = 111 + 8;
    CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
    RES_CMD_DF(6409);
