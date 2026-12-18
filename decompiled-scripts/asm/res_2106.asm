; G-NOME script resource #2106 (script ordinal 601)
; script-image virtual address (relative): 0x0002F35A  size: 0xAC (172 bytes)
; file offset: 0x00048A0F   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 172/172

  0000: 5b 00 2e 00 00 00 22 00 00 00 02 fe 13 00 00 10 26 0f 00 00 00 02 ff 13 00 00 01 d0 07 00 00 19 1e 00
        ; IF_EXPR  ; if !(!(l[0]) || l[1] < 2000) goto L_02F388 (else fallthrough; alternate target L_02F37C)
L_02F37C:
  0022: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02F388:
  002E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 28 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 40, l[1])
  0052: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 72 00 00 00 0d 02 00 00 00 02 00 00 00 02 ff 13 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 114) > l[1]) goto L_02F3FA (else fallthrough; alternate target L_02F3D6)
L_02F3D6:
  007C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 72 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 114, l[1])
L_02F3FA:
  00A0: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
