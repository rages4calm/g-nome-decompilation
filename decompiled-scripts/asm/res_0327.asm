; G-NOME script resource #327 (script ordinal 42)
; script-image virtual address (relative): 0x0000295E  size: 0xEE (238 bytes)
; file offset: 0x0001C013   chunk: 0   fileIndex: 0
; instructions: 10  tables: 0  covered: 238/238

  0000: 5b 00 12 00 00 00 10 00 00 00 02 44 08 00 00 00
        ; IF_EXPR  ; if !(g[2116]) goto L_002970 (else fallthrough; alternate target L_00296E)
L_00296E:
  0010: a2 00                                      RETURN         ; halt / return
L_002970:
  0012: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 77 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 119)
  0038: af 00 12 00 00 00 04 04 14 00 00 01 64 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 100
  004A: 5b 00 22 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_0029CA (else fallthrough; alternate target L_0029B8)
L_0029B8:
  005A: af 00 12 00 00 00 04 04 14 00 00 01 c8 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 200
L_0029CA:
  006C: 5b 00 82 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_002A4C (else fallthrough; alternate target L_0029DA)
L_0029DA:
  007C: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 03 14 00 00 01 00 00 00 00 02 ff 13 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[5], 0, l[1])
  00A6: 5b 00 48 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_002A4C (else fallthrough; alternate target L_002A14)
L_002A14:
  00B6: af 00 38 00 00 00 01 d4 01 00 00 02 02 14 00 00 01 10 27 00 00 01 00 00 00 00 02 00 14 00 00 02 01 14 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[4], 10000, 0, l[2], l[3], l[6], 0)
