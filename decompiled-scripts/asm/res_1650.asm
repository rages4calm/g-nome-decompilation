; G-NOME script resource #1650 (script ordinal 265)
; script-image virtual address (relative): 0x00016AA4  size: 0x228 (552 bytes)
; file offset: 0x00030159   chunk: 0   fileIndex: 0
; instructions: 17  tables: 0  covered: 552/552

  0000: 5b 00 28 02 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_016CCC (else fallthrough; alternate target L_016AB4)
L_016AB4:
  0010: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_016AF4 (else fallthrough; alternate target L_016ACA)
L_016ACA:
  0026: af 00 2a 00 00 00 01 4e 01 00 00 01 ce 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(206, 1, 1, 1)
L_016AF4:
  0050: af 00 34 00 00 00 01 42 01 00 00 02 cd 03 00 00 01 1d 00 00 00 01 00 00 00 00 01 00 00 00 00 01 64 00 00 00 01 00 00 00 00 0d 02 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(g[973], 29, 0, 0, 100, 0)
  0084: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], 0)
  00A4: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  00C4: af 00 2e 00 00 00 01 5a 07 00 00 02 fe 13 00 00 01 00 00 00 00 01 39 07 00 00 01 00 00 00 00 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], 0, 1849, 0, 1)
  00F2: 5b 00 02 01 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8c 00 00 00 0d 02 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 140))) goto L_016C98 (else fallthrough; alternate target L_016BBA)
L_016BBA:
  0116: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 f0 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 240) goto L_016C08 (else fallthrough; alternate target L_016BE4)
L_016BE4:
  0140: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 64 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 100, 0)
L_016C08:
  0164: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0176: 5b 00 36 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_016C50 (else fallthrough; alternate target L_016C2A)
L_016C2A:
  0186: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[1], 77)
L_016C50:
  01AC: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8e 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 142, l[2])
  01D0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 74 00 00 00 01 0a 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 116, 10)
L_016C98:
  01F4: 5b 00 34 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_016CCC (else fallthrough; alternate target L_016CA8)
L_016CA8:
  0204: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 8d 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 141, 0)
