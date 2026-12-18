; G-NOME script resource #1232 (script ordinal 241)
; script-image virtual address (relative): 0x000126B8  size: 0x20C (524 bytes)
; file offset: 0x0002BD6D   chunk: 0   fileIndex: 0
; instructions: 18  tables: 0  covered: 524/524

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 5d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[1], 93)
  0026: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0038: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  004A: af 00 26 00 00 00 04 03 14 00 00 01 45 01 00 00 02 ff 13 00 00 01 0e 00 00 00 0e 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_325(l[1], 14)
  0070: 5b 00 40 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_012768 (else fallthrough; alternate target L_012738)
L_012738:
  0080: af 00 2a 00 00 00 01 47 01 00 00 02 ff 13 00 00 01 0e 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_327(l[1], 14, 0, 0)
  00AA: 68 00 62 01 00 00                          JMP            ; goto L_0128C4
L_012768:
  00B0: 5b 00 de 00 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 78)) goto L_012846 (else fallthrough; alternate target L_01278C)
L_01278C:
  00D4: af 00 38 00 00 00 04 03 14 00 00 01 45 01 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 06 00 00 00 02 00 00 00 01 0e 00 00 00 0e 06 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_325(GetProperty(l[1], 78), 14)
  010C: 5b 00 52 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_012816 (else fallthrough; alternate target L_0127D4)
L_0127D4:
  011C: af 00 3c 00 00 00 01 47 01 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 06 00 00 00 02 00 00 00 01 0e 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 06 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: script_327(GetProperty(l[1], 78), 14, 0, 0)
  0158: 68 00 30 00 00 00                          JMP            ; goto L_012840
L_012816:
  015E: af 00 2a 00 00 00 01 47 01 00 00 02 ff 13 00 00 01 09 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_327(l[1], 9, 0, 0)
L_012840:
  0188: 68 00 84 00 00 00                          JMP            ; goto L_0128C4
L_012846:
  018E: 5b 00 54 00 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 77)) goto L_01289A (else fallthrough; alternate target L_01286A)
L_01286A:
  01B2: af 00 2a 00 00 00 01 47 01 00 00 02 ff 13 00 00 01 09 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_327(l[1], 9, 0, 0)
  01DC: 68 00 30 00 00 00                          JMP            ; goto L_0128C4
L_01289A:
  01E2: af 00 2a 00 00 00 01 47 01 00 00 02 ff 13 00 00 01 09 00 00 00 01 00 00 00 00 01 cf 04 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_327(l[1], 9, 0, 1231)
