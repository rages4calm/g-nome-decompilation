; G-NOME script resource #2383 (script ordinal 838)
; script-image virtual address (relative): 0x00044308  size: 0x70 (112 bytes)
; file offset: 0x0005D9BD   chunk: 2   fileIndex: 0
; instructions: 3  tables: 0  covered: 112/112

  0000: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_044352 (else fallthrough; alternate target L_04431A)
L_04431A:
  0012: af 00 38 00 00 00 01 d4 01 00 00 01 54 09 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 d0 07 00 00 01 01 00 00 00 0d 00 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(2388, 10000, 0, 0, 0, 2000, 1)
L_044352:
  004A: af 00 26 00 00 00 01 51 09 00 00 01 9c 01 00 00 0f 01 48 01 00 00 01 43 09 00 00 0e 00 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2385(-412, 328, 2371)
