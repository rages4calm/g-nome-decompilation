; G-NOME script resource #5960 (script ordinal 1363)
; script-image virtual address (relative): 0x0007AFB2  size: 0x260 (608 bytes)
; file offset: 0x00094667   chunk: 5   fileIndex: 0
; instructions: 16  tables: 0  covered: 608/608

  0000: 5b 00 60 02 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07B212 (else fallthrough; alternate target L_07AFC2)
L_07AFC2:
  0010: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 2c 01 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 300) goto L_07B00C (else fallthrough; alternate target L_07AFEC)
L_07AFEC:
  003A: af 00 1a 00 00 00 01 0b 02 00 00 02 fe 13 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendUpdDO(l[0])
  0054: 68 00 0c 02 00 00                          JMP            ; goto L_07B212
L_07B00C:
  005A: 5b 00 84 01 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8f 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 18 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 143) <= 0) goto L_07B190 (else fallthrough; alternate target L_07B036)
L_07B036:
  0084: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8f 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 80 00 00 00 0d 01 00 00 00 02 00 00 00 0d 01 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 143, GetProperty(l[0], 128))
  00BC: af 00 34 00 00 00 01 0c 02 00 00 02 fe 13 00 00 01 0c 00 00 00 01 18 00 00 00 01 1b 00 00 00 01 0b 00 00 00 01 4d 00 00 00 0d 01 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendUpdNDO(l[0], 12, 24, 27, 11, 77)
  00F0: 5b 00 e8 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 01 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07B18A (else fallthrough; alternate target L_07B0C6)
L_07B0C6:
  0114: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 77)
  013A: 5b 00 9e 00 00 00 28 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 27 0f 00 00 00 02 ff 13 00 00 02 29 09 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[1] > 0 && l[1] != g[2345]) goto L_07B18A (else fallthrough; alternate target L_07B114)
L_07B114:
  0162: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 78)
  0188: 5b 00 50 00 00 00 30 00 00 00 02 00 14 00 00 27 1d 00 00 00 01 17 01 00 00 02 00 14 00 00 01 85 00 00 00 0d 03 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[2] && !(GetProperty(l[2], 133))) goto L_07B18A (else fallthrough; alternate target L_07B16A)
L_07B16A:
  01B8: af 00 20 00 00 00 01 c1 08 00 00 02 fe 13 00 00 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2241(l[0], 1)
L_07B18A:
  01D8: 68 00 88 00 00 00                          JMP            ; goto L_07B212
L_07B190:
  01DE: 5b 00 82 00 00 00 4e 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 35 00 00 00 01 0d 02 00 00 02 fe 13 00 00 01 0c 00 00 00 01 18 00 00 00 01 1b 00 00 00 01 71 00 00 00 01 0b 00 00 00 01 4d 00 00 00 0d 03 00 00 00 07 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && NetDPDelta(l[0], 12, 24, 27, 113, 11, 77)) goto L_07B212 (else fallthrough; alternate target L_07B1DE)
L_07B1DE:
  022C: af 00 34 00 00 00 01 0c 02 00 00 02 fe 13 00 00 01 0c 00 00 00 01 18 00 00 00 01 1b 00 00 00 01 0b 00 00 00 01 4d 00 00 00 0d 03 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendUpdNDO(l[0], 12, 24, 27, 11, 77)
