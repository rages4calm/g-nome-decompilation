; G-NOME script resource #6008 (script ordinal 1410)
; script-image virtual address (relative): 0x0007EABA  size: 0x1EA (490 bytes)
; file offset: 0x0009816F   chunk: 5   fileIndex: 0
; instructions: 22  tables: 0  covered: 490/490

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
        ; IF_EXPR  ; if !(g[2074]) goto L_07EC26 (else fallthrough; alternate target L_07EBCC)
L_07EBCC:
  0112: af 00 16 00 00 00 01 99 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8345()
  0128: af 00 16 00 00 00 01 a5 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8357()
  013E: af 00 16 00 00 00 01 ac 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8364()
  0154: af 00 12 00 00 00 04 1a 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2074] = 0
  0166: 68 00 84 00 00 00                          JMP            ; goto L_07ECA4
L_07EC26:
  016C: 5b 00 44 00 00 00 1c 00 00 00 02 5d 08 00 00 01 02 00 00 00 12 02 7c 09 00 00 1b 00
        ; IF_EXPR  ; if !(g[2141] + 2 > g[2428]) goto L_07EC6A (else fallthrough; alternate target L_07EC42)
L_07EC42:
  0188: af 00 18 00 00 00 04 7c 09 00 00 02 5d 08 00 00 01 02 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2428] = g[2141] + 2
  01A0: e4 00 7c 09 00 00 07 85 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2428], key="PdaMNum" /* STR 0x8507 = key4+0x507 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
L_07EC6A:
  01B0: af 00 16 00 00 00 01 64 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7268()
  01C6: af 00 24 00 00 00 01 ce 00 00 00 01 37 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8503, 18, 0)
