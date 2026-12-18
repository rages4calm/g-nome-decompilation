; G-NOME script resource #2134 (script ordinal 629)
; script-image virtual address (relative): 0x000309FE  size: 0x214 (532 bytes)
; file offset: 0x0004A0B3   chunk: 1   fileIndex: 0
; instructions: 22  tables: 0  covered: 532/532

  0000: 5b 00 18 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 0) goto L_030A16 (else fallthrough; alternate target L_030A14)
L_030A14:
  0016: a2 00                                      RETURN         ; halt / return
L_030A16:
  0018: af 00 26 00 00 00 04 ff 13 00 00 01 45 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0e 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = script_325(l[0], 14)
  003E: 5b 00 2e 01 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_030B6A (else fallthrough; alternate target L_030A4E)
L_030A4E:
  0050: 5b 00 54 00 00 00 16 00 00 00 02 ff 13 00 00 01 d1 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 209) goto L_030AA2 (else fallthrough; alternate target L_030A64)
L_030A64:
  0066: af 00 38 00 00 00 01 d4 01 00 00 01 e8 00 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(232, 10000, 0, 0, 0, 200, 0)
  009E: 68 00 ce 00 00 00                          JMP            ; goto L_030B6A
L_030AA2:
  00A4: 5b 00 54 00 00 00 16 00 00 00 02 ff 13 00 00 01 d2 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 210) goto L_030AF6 (else fallthrough; alternate target L_030AB8)
L_030AB8:
  00BA: af 00 38 00 00 00 01 d4 01 00 00 01 f6 00 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(246, 10000, 0, 0, 0, 200, 0)
  00F2: 68 00 7a 00 00 00                          JMP            ; goto L_030B6A
L_030AF6:
  00F8: 5b 00 54 00 00 00 16 00 00 00 02 ff 13 00 00 01 d3 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 211) goto L_030B4A (else fallthrough; alternate target L_030B0C)
L_030B0C:
  010E: af 00 38 00 00 00 01 d4 01 00 00 01 03 01 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 c8 00 00 00 01 00 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(259, 10000, 0, 0, 0, 200, 0)
  0146: 68 00 26 00 00 00                          JMP            ; goto L_030B6A
L_030B4A:
  014C: 5b 00 1e 00 00 00 16 00 00 00 02 ff 13 00 00 01 d4 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 212) goto L_030B68 (else fallthrough; alternate target L_030B60)
L_030B60:
  0162: 02 00                                      NOP            ; nop();
  0164: 68 00 08 00 00 00                          JMP            ; goto L_030B6A
L_030B68:
  016A: 02 00                                      NOP            ; nop();
L_030B6A:
  016C: af 00 1a 00 00 00 01 62 01 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_354(l[0])
  0186: af 00 20 00 00 00 01 55 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(l[0], 0)
  01A6: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 c1 06 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1729)
  01C6: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 01 98 3a 00 00 01 10 27 00 00 01 00 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], 15000, 10000, 0)
  01F0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2e 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 46, 1)
