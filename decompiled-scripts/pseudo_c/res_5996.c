/* G-NOME script resource #5996 (script ordinal 1398)
 * script-image virtual address (relative): 0x0007D622; size 0x4F6 (1270 bytes)
 * file offset 0x00096CD7; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = 1;
    SPRITE_SEND_MESSAGE(8607, 8, 0);
    if (!(STRING_LENGTH(7) > 0)) goto L_07DB18;
L_07D67C:
    if (!(!(STRING_COMPARE(7, 33808)))) goto L_07D70A;
L_07D6A0:
    g[2428] = 23;
    g[2073] = &g[2073] | 1;
    g[2076] = 1;
    g[2077] = 1;
    script_2561(32764);
    goto L_07DAEC;
L_07D70A:
    if (!(!(STRING_COMPARE(7, 33824)))) goto L_07D74E;
L_07D72E:
    script_2561(2048);
    goto L_07DAEC;
L_07D74E:
    if (!(!(STRING_COMPARE(7, 33842)))) goto L_07D79E;
L_07D772:
    g[2428] = 23;
    g[2073] = &g[2073] | 1;
    goto L_07DAEC;
L_07D79E:
    if (!(!(STRING_COMPARE(7, 33854)))) goto L_07D7E2;
L_07D7C2:
    script_2561(16384);
    goto L_07DAEC;
L_07D7E2:
    if (!(!(STRING_COMPARE(7, 33865)))) goto L_07D826;
L_07D806:
    script_2561(4096);
    goto L_07DAEC;
L_07D826:
    if (!(!(STRING_COMPARE(7, 33879)))) goto L_07D86A;
L_07D84A:
    script_2561(1024);
    goto L_07DAEC;
L_07D86A:
    if (!(!(STRING_COMPARE(7, 33890)))) goto L_07D8A6;
L_07D88E:
    g[2077] = 1;
    goto L_07DAEC;
L_07D8A6:
    if (!(!(STRING_COMPARE(7, 33906)))) goto L_07D912;
L_07D8CA:
    g[1845] = 3;
    g[2141] = 22;
    script_2369();
    RES_CMD_DF(8605);
    goto L_07DAEC;
L_07D912:
    if (!(!(STRING_COMPARE(7, 33918)))) goto L_07D956;
L_07D936:
    script_2561(8192);
    goto L_07DAEC;
L_07D956:
    if (!(!(STRING_COMPARE(7, 33930)))) goto L_07D99A;
L_07D97A:
    script_2561(512);
    goto L_07DAEC;
L_07D99A:
    if (!(!(STRING_COMPARE(7, 33945)))) goto L_07D9D6;
L_07D9BE:
    g[2075] = 1;
    goto L_07DAEC;
L_07D9D6:
    if (!(!(STRING_COMPARE(7, 33953)))) goto L_07DA12;
L_07D9FA:
    g[2076] = 1;
    goto L_07DAEC;
L_07DA12:
    if (!(!(STRING_COMPARE(7, 33966)))) goto L_07DA52;
L_07DA36:
    script_305();
    goto L_07DAEC;
L_07DA52:
    if (!(!(STRING_COMPARE(7, 33979)))) goto L_07DA96;
L_07DA76:
    script_2561(8);
    goto L_07DAEC;
L_07DA96:
    if (!(!(STRING_COMPARE(7, 33991)))) goto L_07DADA;
L_07DABA:
    SET_FLAG_94DD(1);
    goto L_07DAEC;
L_07DADA:
    l[0] = 0;
L_07DAEC:
    if (!(l[0] == 1)) goto L_07DB18;
L_07DB02:
    script_8351();
