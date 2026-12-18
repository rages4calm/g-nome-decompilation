; G-NOME script resource #7541 (script ordinal 1593)
; script-image virtual address (relative): 0x000A370C  size: 0xF0 (240 bytes)
; file offset: 0x000BCDC1   chunk: 6   fileIndex: 0
; instructions: 13  tables: 0  covered: 240/240

  0000: 5b 00 74 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0A3780 (else fallthrough; alternate target L_0A3722)
L_0A3722:
  0016: e4 00 14 00 00 00 3a 98 00 00 46 98 00 00 00 01
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[20], key="NetGameName" /* STR 0x983a = key4+0x183a */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
  0026: af 00 26 00 00 00 04 92 08 00 00 01 fa 01 00 00 01 14 00 00 00 01 43 80 00 00 0d 00 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2194] = DPCreateSession(20, 32835)
  004C: 5b 00 16 00 00 00 12 00 00 00 02 92 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2194])) goto L_0A376E (else fallthrough; alternate target L_0A376A)
L_0A376A:
  005E: 02 00                                      NOP            ; nop();
  0060: a2 00                                      RETURN         ; halt / return
L_0A376E:
  0062: af 00 12 00 00 00 04 b6 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 1
L_0A3780:
  0074: e4 00 15 00 00 00 53 98 00 00 46 98 00 00 00 01
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[21], key="NetPlayerName" /* STR 0x9853 = key4+0x1853 */, section="GNomeNetwork" /* STR 0x9846 = key4+0x1846 */, flag=0, variant=1);
  0084: af 00 30 00 00 00 04 ba 08 00 00 01 fd 01 00 00 01 15 00 00 00 01 43 80 00 00 01 00 00 00 00 01 88 13 00 00 0d 00 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2234] = DPCreatePlayer(21, 32835, 0, 5000)
  00B4: 5b 00 14 00 00 00 12 00 00 00 02 ba 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2234])) goto L_0A37D4 (else fallthrough; alternate target L_0A37D2)
L_0A37D2:
  00C6: a2 00                                      RETURN         ; halt / return
L_0A37D4:
  00C8: af 00 12 00 00 00 04 b7 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 1
  00DA: af 00 16 00 00 00 01 1f 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7711()
