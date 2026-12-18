; G-NOME script resource #1687 (script ordinal 302)
; script-image virtual address (relative): 0x0001AFEA  size: 0x13E (318 bytes)
; file offset: 0x0003469F   chunk: 1   fileIndex: 0
; instructions: 12  tables: 0  covered: 318/318

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_01AFFC:
  0012: e3 00 2c 01 00 00 16 00 00 00 02 ff 13 00 00 01 f4 01 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 500) goto L_01B128 (else fallthrough; alternate target L_01B012)
L_01B012:
  0028: af 00 18 00 00 00 04 00 14 00 00 04 fd 04 00 00 02 ff 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[1277] + (l[1])*4)
  0040: 5b 00 ea 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_01B114 (else fallthrough; alternate target L_01B03A)
L_01B03A:
  0050: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 00 14 00 00 01 2d 00 00 00 0d 03 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 45) == l[0]) goto L_01B088 (else fallthrough; alternate target L_01B064)
L_01B064:
  007A: af 00 24 00 00 00 01 74 01 00 00 02 00 14 00 00 01 2d 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[2], 45, 0)
L_01B088:
  009E: 5b 00 8c 00 00 00 2a 00 00 00 01 17 01 00 00 02 00 14 00 00 01 2a 00 00 00 0d 03 00 00 00 02 00 00 00 02 fe 13 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 42) == l[0]) goto L_01B114 (else fallthrough; alternate target L_01B0B2)
L_01B0B2:
  00C8: 5b 00 3e 00 00 00 28 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0f 00 00 00 02 f4 06 00 00 02 00 14 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && g[1780] == l[2]) goto L_01B0F0 (else fallthrough; alternate target L_01B0DA)
L_01B0DA:
  00F0: af 00 16 00 00 00 01 98 06 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1688()
L_01B0F0:
  0106: af 00 24 00 00 00 01 74 01 00 00 02 00 14 00 00 01 2a 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[2], 42, 0)
L_01B114:
  012A: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0138: 68 00 da fe ff ff                          JMP            ; goto L_01AFFC
