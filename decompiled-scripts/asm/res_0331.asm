; G-NOME script resource #331 (script ordinal 46)
; script-image virtual address (relative): 0x00002CA0  size: 0x11C (284 bytes)
; file offset: 0x0001C355   chunk: 0   fileIndex: 0
; instructions: 12  tables: 0  covered: 284/284

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0024: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 77 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 119)
  004A: af 00 16 00 00 00 01 52 01 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_338()
  0060: 5b 00 bc 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_002DBC (else fallthrough; alternate target L_002D10)
L_002D10:
  0070: e3 00 ac 00 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[3], 1)) goto L_002DBC (else fallthrough; alternate target L_002D3A)
L_002D3A:
  009A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 01 14 00 00 01 00 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[3], 0, l[1])
  00C4: 5b 00 44 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_002DA8 (else fallthrough; alternate target L_002D74)
L_002D74:
  00D4: af 00 1a 00 00 00 01 d5 01 00 00 02 00 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(l[2])
  00EE: af 00 1a 00 00 00 01 db 01 00 00 02 00 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(l[2])
L_002DA8:
  0108: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0116: 68 00 5a ff ff ff                          JMP            ; goto L_002D10
