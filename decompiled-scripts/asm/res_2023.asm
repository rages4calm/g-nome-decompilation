; G-NOME script resource #2023 (script ordinal 518)
; script-image virtual address (relative): 0x00028AA2  size: 0x2E8 (744 bytes)
; file offset: 0x00042157   chunk: 1   fileIndex: 0
; instructions: 24  tables: 0  covered: 744/744

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 60)
  0026: 5b 00 18 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_028AE0 (else fallthrough; alternate target L_028ADE)
L_028ADE:
  003C: a2 00                                      RETURN         ; halt / return
L_028AE0:
  003E: af 00 2a 00 00 00 04 01 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 03 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = getTaskField(l[0], l[2], 3)
  0068: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 113)
  008E: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  00A0: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  00B2: 5b 00 52 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_028BA6 (else fallthrough; alternate target L_028B66)
L_028B66:
  00C4: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[2])
  00E4: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  00FE: 68 00 ea 01 00 00                          JMP            ; goto L_028D8A
L_028BA6:
  0104: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 58 02 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 600)
  0128: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 32 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, 50)
  014C: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 01 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[3], 0, 0, 0)
  017A: 5b 00 4c 00 00 00 4a 00 00 00 01 df 07 00 00 02 fe 13 00 00 01 9e 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 04 00 00 00 0d 07 00 00 00 03 00 00 00 02 01 14 00 00 02 00 14 00 00 01 01 00 00 00 0e 07 00 00 00 05 00 00 00 00
        ; IF_EXPR  ; if !(script_2015(l[0], getTaskField(l[0], l[2], 4), l[3], l[2], 1)) goto L_028C68 (else fallthrough; alternate target L_028C66)
L_028C66:
  01C4: a2 00                                      RETURN         ; halt / return
L_028C68:
  01C6: 5b 00 b6 00 00 00 42 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 07 00 00 00 02 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 05 00 00 00 0d 07 00 00 00 03 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 108) > getTaskField(l[0], l[2], 5)) goto L_028D1E (else fallthrough; alternate target L_028CAA)
L_028CAA:
  0208: af 00 32 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 07 00 00 00 02 00 00 00 0e 07 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], GetProperty(l[0], 35))
  023A: af 00 3c 00 00 00 01 d8 07 00 00 02 fe 13 00 00 02 01 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 05 00 00 00 0d 07 00 00 00 03 00 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2008(l[0], l[3], getTaskField(l[0], l[2], 5))
  0276: 68 00 72 00 00 00                          JMP            ; goto L_028D8A
L_028D1E:
  027C: 5b 00 52 00 00 00 1e 00 00 00 01 0c 08 00 00 02 01 14 00 00 0e 07 00 00 00 01 00 00 00 00
        ; IF_EXPR  ; if !(script_2060(l[3])) goto L_028D70 (else fallthrough; alternate target L_028D3C)
L_028D3C:
  029A: af 00 2e 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 0c 08 00 00 02 01 14 00 00 0e 07 00 00 00 01 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], script_2060(l[3]))
  02C8: 68 00 20 00 00 00                          JMP            ; goto L_028D8A
L_028D70:
  02CE: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
