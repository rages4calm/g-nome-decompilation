; G-NOME script resource #2103 (script ordinal 598)
; script-image virtual address (relative): 0x0002F224  size: 0x64 (100 bytes)
; file offset: 0x000488D9   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 100/100

  0000: 5b 00 64 00 00 00 40 00 00 00 02 fe 13 00 00 27 2e 00 00 00 02 ff 13 00 00 10 26 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 ec 00 00 00 17 1e 1d 00
        ; IF_EXPR  ; if !(l[0] && (!(l[1]) || GetProperty(l[1], 0) == 236)) goto L_02F288 (else fallthrough; alternate target L_02F264)
L_02F264:
  0040: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2e 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 46, l[1])
