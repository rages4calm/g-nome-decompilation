; G-NOME script resource #7744 (script ordinal 1669)
; script-image virtual address (relative): 0x000ACB44  size: 0x186 (390 bytes)
; file offset: 0x000C61F9   chunk: 7   fileIndex: 0
; instructions: 11  tables: 0  covered: 390/390

  0000: 5b 00 86 01 00 00 16 00 00 00 02 c2 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2242] == 0) goto L_0ACCCA (else fallthrough; alternate target L_0ACB5A)
L_0ACB5A:
  0016: 5b 00 26 01 00 00 24 00 00 00 01 d7 00 00 00 01 20 00 00 00 0d 00 00 00 00 01 00 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(STRING_LENGTH(32) > 0) goto L_0ACC80 (else fallthrough; alternate target L_0ACB7E)
L_0ACB7E:
  003A: af 00 2a 00 00 00 01 05 02 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 20 00 00 00 01 40 01 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPStrToBuf(((uint8_t*)&g[2243] + 0*4), 32, 320)
  0064: af 00 12 00 00 00 04 fe 13 00 00 01 e8 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1000
  0076: af 00 48 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 02 fe 13 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 d7 00 00 00 01 20 00 00 00 0d 01 00 00 00 01 00 00 00 01 01 00 00 00 12 0d 01 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, l[0], ((uint8_t*)&g[2243] + 0*4), STRING_LENGTH(32) + 1)
  00BE: c0 00 1e 00 00 00 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest=dynstr(32), args=[]);
  00F0: c0 00 1f 00 00 00 15 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(31), dest=dynstr(21), args=[]);
  0122: af 00 1a 00 00 00 01 52 1e 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7762(0)
L_0ACC80:
  013C: c2 00 64 1e 00 00 00 00 00 00 43 80 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7780, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
  014E: 5b 00 38 00 00 00 22 00 00 00 02 c1 08 00 00 01 00 00 00 00 17 27 0a 00 00 00 02 20 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[2241] == 0 && !(g[2080])) goto L_0ACCCA (else fallthrough; alternate target L_0ACCB4)
L_0ACCB4:
  0170: 2c 00 64 1e 00 00 40 1e 00 00 20 00 00 00 00 00 00 00 2a 00 00 00
        ; CALL_21160  ; CALL_21160(7780, 7744);
