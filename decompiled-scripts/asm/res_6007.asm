; G-NOME script resource #6007 (script ordinal 1409)
; script-image virtual address (relative): 0x0007E914  size: 0x1A6 (422 bytes)
; file offset: 0x00097FC9   chunk: 5   fileIndex: 0
; instructions: 19  tables: 0  covered: 422/422

  0000: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(1)
  001A: af 00 1a 00 00 00 01 eb 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(0)
  0034: af 00 20 00 00 00 01 e5 01 00 00 01 00 00 00 00 02 d1 03 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(0, g[977])
  0054: af 00 16 00 00 00 01 ca 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8394()
  006A: af 00 1a 00 00 00 01 ea 01 00 00 01 cb 20 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(8395)
  0084: b4 00 ce 09 00 00 00 00                    CHANGE_PALETTE ; CHANGE_PALETTE(2510);
  008C: af 00 12 00 00 00 04 79 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2169] = 0
  009E: af 00 1a 00 00 00 01 d8 09 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2520(0)
  00B8: af 00 1a 00 00 00 01 ea 01 00 00 01 cb 20 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPauseScript(8395)
  00D2: af 00 1a 00 00 00 01 db 01 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(0)
  00EC: af 00 16 00 00 00 01 6e 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5998()
  0102: 5b 00 6a 00 00 00 10 00 00 00 02 1a 08 00 00 00
        ; IF_EXPR  ; if !(g[2074]) goto L_07EA80 (else fallthrough; alternate target L_07EA26)
L_07EA26:
  0112: af 00 16 00 00 00 01 99 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8345()
  0128: af 00 16 00 00 00 01 a5 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8357()
  013E: af 00 16 00 00 00 01 ac 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8364()
  0154: af 00 12 00 00 00 04 1a 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2074] = 0
  0166: 68 00 40 00 00 00                          JMP            ; goto L_07EABA
L_07EA80:
  016C: af 00 16 00 00 00 01 63 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7267()
  0182: af 00 24 00 00 00 01 ce 00 00 00 01 37 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8503, 18, 0)
