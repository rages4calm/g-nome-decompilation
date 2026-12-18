; G-NOME script resource #7950 (script ordinal 1701)
; script-image virtual address (relative): 0x000B4C16  size: 0x920 (2336 bytes)
; file offset: 0x000CE2CB   chunk: 7   fileIndex: 0
; instructions: 111  tables: 1  covered: 2336/2336
; embedded 0xdc table: 3 x 12 bytes at 0x000B4E26..0x000B4E4A (owner L_0B4DCE)

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 14 00 00 00 04 ff 13 00 00 01 b6 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = -182
  0026: af 00 14 00 00 00 04 00 14 00 00 01 86 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -134
L_0B4C50:
  003A: e3 00 56 08 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0B54A6 (else fallthrough; alternate target L_0B4C66)
L_0B4C66:
  0050: d9 00 04 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7940, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0062: d9 00 23 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7971, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0074: c2 00 5b 09 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
  0086: d9 00 22 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7970, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0098: af 00 2e 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 0c 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 12, l[1], l[2], 0)
  00C6: af 00 24 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 18, 0)
  00EA: af 00 18 00 00 00 04 02 14 00 00 04 41 09 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2369] + (l[0])*4)
  0102: 5b 00 48 00 00 00 10 00 00 00 02 bf 07 00 00 00
        ; IF_EXPR  ; if !(g[1983]) goto L_0B4D60 (else fallthrough; alternate target L_0B4D28)
L_0B4D28:
  0112: c0 00 1e 00 00 00 60 9d 00 00 01 00 00 00 02 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="T%d" /* STR 0x9d60 = key4+0x1d60 */, args=[l[4]]);
  0144: 68 00 38 00 00 00                          JMP            ; goto L_0B4D92
L_0B4D60:
  014A: c0 00 1e 00 00 00 64 9d 00 00 01 00 00 00 02 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[4]]);
L_0B4D92:
  017C: d9 00 35 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7989, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  018E: c2 00 5b 09 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
  01A0: af 00 18 00 00 00 04 02 14 00 00 04 49 09 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2377] + (l[0])*4)
  01B8: da 00 02 14 00 00 58 00 00 00 46 00 00 00 03 01
        ; SWITCH_VAR  ; switch, 3 cases; table @0xb4e26; default -> L_0B4E14
L_0B4DDE:
  01C8: c3 00 5b 09 00 00 84 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=132);
  01D4: 68 00 60 00 00 00                          JMP            ; goto L_0B4E4A
L_0B4DF0:
  01DA: c3 00 5b 09 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=172);
  01E6: 68 00 4e 00 00 00                          JMP            ; goto L_0B4E4A
L_0B4E02:
  01EC: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  01F8: 68 00 3c 00 00 00                          JMP            ; goto L_0B4E4A
L_0B4E14:
  01FE: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  020A: 68 00 2a 00 00 00                          JMP            ; goto L_0B4E4A
; --- embedded switch table: 3 records x 12 bytes ---
  0210: dc 00 01 00 00 00 10 00 00 00 00 00  .dc_table value=1 (1), target=L_0B4E36, flag=0, pad=0
  021C: dc 00 02 00 00 00 22 00 00 00 00 00  .dc_table value=2 (2), target=L_0B4E54, flag=0, pad=0
  0228: dc 00 03 00 00 00 34 00 00 00 00 00  .dc_table value=3 (3), target=L_0B4E72, flag=0, pad=0
L_0B4E4A:
  0234: d9 00 34 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7988, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0246: af 00 34 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 0c 00 00 00 02 ff 13 00 00 01 84 00 00 00 12 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 132, l[2], 0)
  027A: af 00 24 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 18, 0)
  029E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 06 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 6)
  02C8: c0 00 1e 00 00 00 64 9d 00 00 01 00 00 00 01 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
  02FA: d9 00 47 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8007, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  030C: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_0B4F4A (else fallthrough; alternate target L_0B4F38)
L_0B4F38:
  0322: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  032E: 68 00 62 00 00 00                          JMP            ; goto L_0B4FA6
L_0B4F4A:
  0334: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 36 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2358]) goto L_0B4F72 (else fallthrough; alternate target L_0B4F60)
L_0B4F60:
  034A: c3 00 5b 09 00 00 84 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=132);
  0356: 68 00 3a 00 00 00                          JMP            ; goto L_0B4FA6
L_0B4F72:
  035C: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 37 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2359]) goto L_0B4F9A (else fallthrough; alternate target L_0B4F88)
L_0B4F88:
  0372: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  037E: 68 00 12 00 00 00                          JMP            ; goto L_0B4FA6
L_0B4F9A:
  0384: c3 00 5b 09 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=172);
L_0B4FA6:
  0390: c2 00 5b 09 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
  03A2: d9 00 46 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8006, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  03B4: af 00 34 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 0c 00 00 00 02 ff 13 00 00 01 c7 00 00 00 12 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 199, l[2], 0)
  03E8: af 00 24 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 18, 0)
  040C: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 07 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 7)
  0436: c0 00 1e 00 00 00 64 9d 00 00 01 00 00 00 01 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
  0468: d9 00 59 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8025, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  047A: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_0B50B8 (else fallthrough; alternate target L_0B50A6)
L_0B50A6:
  0490: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  049C: 68 00 62 00 00 00                          JMP            ; goto L_0B5114
L_0B50B8:
  04A2: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 38 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2360]) goto L_0B50E0 (else fallthrough; alternate target L_0B50CE)
L_0B50CE:
  04B8: c3 00 5b 09 00 00 84 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=132);
  04C4: 68 00 3a 00 00 00                          JMP            ; goto L_0B5114
L_0B50E0:
  04CA: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 39 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2361]) goto L_0B5108 (else fallthrough; alternate target L_0B50F6)
L_0B50F6:
  04E0: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  04EC: 68 00 12 00 00 00                          JMP            ; goto L_0B5114
L_0B5108:
  04F2: c3 00 5b 09 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=172);
L_0B5114:
  04FE: c2 00 5b 09 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
  0510: d9 00 58 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8024, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0522: af 00 34 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 0c 00 00 00 02 ff 13 00 00 01 fd 00 00 00 12 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 253, l[2], 0)
  0556: af 00 24 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 18, 0)
  057A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 08 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 8)
  05A4: c0 00 1e 00 00 00 64 9d 00 00 01 00 00 00 01 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
  05D6: d9 00 6b 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8043, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  05E8: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_0B5226 (else fallthrough; alternate target L_0B5214)
L_0B5214:
  05FE: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  060A: 68 00 62 00 00 00                          JMP            ; goto L_0B5282
L_0B5226:
  0610: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 3a 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2362]) goto L_0B524E (else fallthrough; alternate target L_0B523C)
L_0B523C:
  0626: c3 00 5b 09 00 00 84 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=132);
  0632: 68 00 3a 00 00 00                          JMP            ; goto L_0B5282
L_0B524E:
  0638: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 3b 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2363]) goto L_0B5276 (else fallthrough; alternate target L_0B5264)
L_0B5264:
  064E: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  065A: 68 00 12 00 00 00                          JMP            ; goto L_0B5282
L_0B5276:
  0660: c3 00 5b 09 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=172);
L_0B5282:
  066C: c2 00 5b 09 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
  067E: d9 00 6a 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8042, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0690: af 00 34 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 0c 00 00 00 02 ff 13 00 00 01 33 01 00 00 12 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 307, l[2], 0)
  06C4: af 00 24 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 18, 0)
  06E8: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 09 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 9)
  0712: c0 00 1e 00 00 00 64 9d 00 00 01 00 00 00 01 14 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest="%d" /* STR 0x9d64 = key4+0x1d64 */, args=[l[3]]);
  0744: d9 00 7d 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8061, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0756: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_0B5394 (else fallthrough; alternate target L_0B5382)
L_0B5382:
  076C: c3 00 5b 09 00 00 84 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=132);
  0778: 68 00 74 00 00 00                          JMP            ; goto L_0B5402
L_0B5394:
  077E: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 3c 09 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == g[2364]) goto L_0B53BC (else fallthrough; alternate target L_0B53AA)
L_0B53AA:
  0794: c3 00 5b 09 00 00 9a 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=154);
  07A0: 68 00 4c 00 00 00                          JMP            ; goto L_0B5402
L_0B53BC:
  07A6: 5b 00 3a 00 00 00 28 00 00 00 02 01 14 00 00 02 3d 09 00 00 17 26 0f 00 00 00 02 01 14 00 00 01 00 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[3] == g[2365] || l[3] == 0) goto L_0B53F6 (else fallthrough; alternate target L_0B53E4)
L_0B53E4:
  07CE: c3 00 5b 09 00 00 84 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=132);
  07DA: 68 00 12 00 00 00                          JMP            ; goto L_0B5402
L_0B53F6:
  07E0: c3 00 5b 09 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2395], value=172);
L_0B5402:
  07EC: c2 00 5b 09 00 00 00 00 00 00 1e 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2395], value=0, fmt=dynstr(30), formatted=0);
  07FE: d9 00 7c 1f 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8060, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  0810: af 00 34 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 0c 00 00 00 02 ff 13 00 00 01 69 01 00 00 12 02 00 14 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 12, l[1] + 361, l[2], 0)
  0844: af 00 24 00 00 00 01 ce 00 00 00 02 5a 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2394], 18, 0)
  0868: af 00 14 00 00 00 04 00 14 00 00 28 01 15 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 21
  087C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  088A: 68 00 b0 f7 ff ff                          JMP            ; goto L_0B4C50
L_0B54A6:
  0890: df 00 8e 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8078);
  0898: df 00 97 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8087);
  08A0: af 00 12 00 00 00 04 40 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2368] = 0
  08B2: df 00 91 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8081);
  08BA: b9 00 5b 21 00 00 5f 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
  08C8: af 00 16 00 00 00 01 7a 17 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6010()
  08DE: af 00 14 00 00 00 04 05 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2053] = -1
  08F2: af 00 14 00 00 00 04 06 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2054] = -1
  0906: af 00 16 00 00 00 01 73 20 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8307()
  091C: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
