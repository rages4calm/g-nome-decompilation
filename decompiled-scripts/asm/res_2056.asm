; G-NOME script resource #2056 (script ordinal 551)
; script-image virtual address (relative): 0x0002BEDA  size: 0x7C (124 bytes)
; file offset: 0x0004558F   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 124/124

  0000: 5b 00 7c 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_02BF56 (else fallthrough; alternate target L_02BEEA)
L_02BEEA:
  0010: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 61 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 97, l[1])
  0034: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5e 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 94, l[1])
  0058: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 86 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 134, l[1])
