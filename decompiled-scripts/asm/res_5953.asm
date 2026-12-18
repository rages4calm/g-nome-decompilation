; G-NOME script resource #5953 (script ordinal 1356)
; script-image virtual address (relative): 0x0007A7C0  size: 0xC0 (192 bytes)
; file offset: 0x00093E75   chunk: 5   fileIndex: 0
; instructions: 7  tables: 0  covered: 192/192

  0000: af 00 1a 00 00 00 01 43 17 00 00 02 00 14 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5955(l[2])
  001A: af 00 16 00 00 00 01 44 17 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5956()
  0030: af 00 16 00 00 00 01 45 17 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5957()
  0046: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_07A82E (else fallthrough; alternate target L_07A81C)
L_07A81C:
  005C: af 00 12 00 00 00 04 ff 13 00 00 01 10 27 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 10000
L_07A82E:
  006E: af 00 1a 00 00 00 01 40 17 00 00 02 ff 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5952(l[1])
  0088: af 00 38 00 00 00 01 3a 01 00 00 01 3d 01 00 00 01 17 01 00 00 02 cd 03 00 00 01 73 00 00 00 0d 03 00 00 00 02 00 00 00 01 01 00 00 00 12 0e 03 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(317, GetProperty(g[973], 115) + 1)
