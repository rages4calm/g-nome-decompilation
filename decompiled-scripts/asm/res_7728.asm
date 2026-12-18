; G-NOME script resource #7728 (script ordinal 1653)
; script-image virtual address (relative): 0x000AB254  size: 0xC0 (192 bytes)
; file offset: 0x000C4909   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 192/192

  0000: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 04 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, 0, 4)
  002A: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 2) goto L_0AB2AC (else fallthrough; alternate target L_0AB294)
L_0AB294:
  0040: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
  0052: 68 00 18 00 00 00                          JMP            ; goto L_0AB2BE
L_0AB2AC:
  0058: af 00 12 00 00 00 04 ff 13 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 2
L_0AB2BE:
  006A: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 01 04 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[1], 0, 4)
  0094: af 00 16 00 00 00 01 4c 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7756()
  00AA: af 00 16 00 00 00 01 34 1e 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
