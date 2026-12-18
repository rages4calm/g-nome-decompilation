; G-NOME script resource #7948 (script ordinal 1699)
; script-image virtual address (relative): 0x000B4A66  size: 0xD4 (212 bytes)
; file offset: 0x000CE11B   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 212/212

  0000: 5b 00 60 00 00 00 22 00 00 00 02 c2 08 00 00 01 00 00 00 00 17 27 0a 00 00 00 02 24 07 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[2242] == 0 && !(g[1828])) goto L_0B4AC6 (else fallthrough; alternate target L_0B4A88)
L_0B4A88:
  0022: 5b 00 3e 00 00 00 24 00 00 00 01 d7 00 00 00 01 1e 00 00 00 0d 00 00 00 00 01 00 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(STRING_LENGTH(30) > 0) goto L_0B4AC6 (else fallthrough; alternate target L_0B4AAC)
L_0B4AAC:
  0046: af 00 1a 00 00 00 01 79 01 00 00 02 59 09 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_377(g[2393])
L_0B4AC6:
  0060: af 00 12 00 00 00 04 c2 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2242] = 0
  0072: 2c 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_21160  ; CALL_21160(0, 0);
  0088: af 00 20 00 00 00 01 ce 00 00 00 01 91 1f 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8081, 8)
  00A8: af 00 12 00 00 00 04 40 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2368] = 0
  00BA: af 00 1a 00 00 00 01 00 0a 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2560(g[973])
