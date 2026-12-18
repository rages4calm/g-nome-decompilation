; G-NOME script resource #1777 (script ordinal 373)
; script-image virtual address (relative): 0x0001F9F4  size: 0x184 (388 bytes)
; file offset: 0x000390A9   chunk: 1   fileIndex: 0
; instructions: 16  tables: 0  covered: 388/388

  0000: 5b 00 14 00 00 00 12 00 00 00 02 f9 06 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1785])) goto L_01FA08 (else fallthrough; alternate target L_01FA06)
L_01FA06:
  0012: a2 00                                      RETURN         ; halt / return
L_01FA08:
  0014: af 00 12 00 00 00 04 13 07 00 00 02 f9 06 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1811] = g[1785]
  0026: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 f9 06 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[1785], 42)
  004C: 5b 00 a4 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_01FAE4 (else fallthrough; alternate target L_01FA50)
L_01FA50:
  005C: af 00 24 00 00 00 01 ce 00 00 00 01 dc 06 00 00 01 12 00 00 00 01 0e 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1756, 18, 14)
  0080: af 00 20 00 00 00 01 7c 01 00 00 02 f9 06 00 00 01 2f 11 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[1785], 4399)
  00A0: af 00 1a 00 00 00 01 f4 06 00 00 02 f9 06 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1780(g[1785])
  00BA: 5b 00 30 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01FADE (else fallthrough; alternate target L_01FABE)
L_01FABE:
  00CA: af 00 20 00 00 00 01 f7 06 00 00 02 f9 06 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1783(g[1785], 0)
L_01FADE:
  00EA: 68 00 9a 00 00 00                          JMP            ; goto L_01FB78
L_01FAE4:
  00F0: af 00 24 00 00 00 01 ce 00 00 00 01 dc 06 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1756, 18, 0)
  0114: af 00 20 00 00 00 01 7c 01 00 00 02 f9 06 00 00 01 2e 11 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[1785], 4398)
  0134: af 00 20 00 00 00 01 f2 06 00 00 02 f9 06 00 00 02 fa 06 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1778(g[1785], g[1786])
  0154: 5b 00 30 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01FB78 (else fallthrough; alternate target L_01FB58)
L_01FB58:
  0164: af 00 20 00 00 00 01 f7 06 00 00 02 f9 06 00 00 01 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1783(g[1785], 1)
