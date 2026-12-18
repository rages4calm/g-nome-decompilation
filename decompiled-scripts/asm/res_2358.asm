; G-NOME script resource #2358 (script ordinal 813)
; script-image virtual address (relative): 0x00042FA2  size: 0xBC (188 bytes)
; file offset: 0x0005C657   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 188/188

  0000: 5b 00 5e 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_043000 (else fallthrough; alternate target L_042FB2)
L_042FB2:
  0010: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[2], &l[3], &l[4])
  003A: af 00 12 00 00 00 04 2a 07 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1834] = l[2]
  004C: af 00 12 00 00 00 04 2c 07 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1836] = l[4]
L_043000:
  005E: 5b 00 5e 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_04305E (else fallthrough; alternate target L_043010)
L_043010:
  006E: af 00 2a 00 00 00 01 16 01 00 00 02 ff 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[1], &l[2], &l[3], &l[4])
  0098: af 00 12 00 00 00 04 29 07 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1833] = l[2]
  00AA: af 00 12 00 00 00 04 2b 07 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1835] = l[4]
