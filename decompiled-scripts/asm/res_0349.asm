; G-NOME script resource #349 (script ordinal 60)
; script-image virtual address (relative): 0x000035D8  size: 0x222 (546 bytes)
; file offset: 0x0001CC8D   chunk: 0   fileIndex: 0
; instructions: 20  tables: 0  covered: 546/546

  0000: 5b 00 94 01 00 00 16 00 00 00 02 c3 04 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[1219] >= 0) goto L_00376C (else fallthrough; alternate target L_0035EE)
L_0035EE:
  0016: af 00 18 00 00 00 04 ff 13 00 00 04 be 04 00 00 02 c3 04 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[1214] + (g[1219])*4)
  002E: 5b 00 64 01 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > 0) goto L_00376A (else fallthrough; alternate target L_00361C)
L_00361C:
  0044: 5b 00 8c 00 00 00 5a 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 7e 00 00 00 0d 02 00 00 00 02 00 00 00 26 35 00 00 00 01 3d 01 00 00 02 cd 03 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 28 00 00 00 0d 02 00 00 00 02 00 00 00 1b 1e 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 126) || ObjectDistance(g[973], l[1]) > GetProperty(l[1], 40)) goto L_0036A8 (else fallthrough; alternate target L_003676)
L_003676:
  009E: af 00 2a 00 00 00 01 4e 01 00 00 01 8c 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(140, 1, 1, 1)
  00C8: a2 00                                      RETURN         ; halt / return
  00CA: 68 00 c2 00 00 00                          JMP            ; goto L_003764
L_0036A8:
  00D0: af 00 26 00 00 00 04 00 14 00 00 01 45 01 00 00 02 ff 13 00 00 01 0e 00 00 00 0e 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_325(l[1], 14)
  00F6: 5b 00 5c 00 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 78)) goto L_00372A (else fallthrough; alternate target L_0036F2)
L_0036F2:
  011A: af 00 38 00 00 00 04 00 14 00 00 01 45 01 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 01 0e 00 00 00 0e 03 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_325(GetProperty(l[1], 78), 14)
L_00372A:
  0152: 5b 00 3a 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_003764 (else fallthrough; alternate target L_00373A)
L_00373A:
  0162: af 00 2a 00 00 00 01 4e 01 00 00 02 00 14 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(l[2], 1, 0, 0)
L_003764:
  018C: 68 00 08 00 00 00                          JMP            ; goto L_00376C
L_00376A:
  0192: a2 00                                      RETURN         ; halt / return
L_00376C:
  0194: af 00 20 00 00 00 01 ce 00 00 00 01 5a 01 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(346, 8)
  01B4: af 00 24 00 00 00 01 ce 00 00 00 01 5a 01 00 00 01 12 00 00 00 02 fe 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(346, 18, l[0])
  01D8: 71 00 5a 01 00 00 28 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(346, 40);
  01E4: c4 00 04 00 00 00 5e 01 00 00 88 13 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=4, a1=350, a2=5000, arg4=0);
  01F6: af 00 12 00 00 00 04 c4 04 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1220] = 1
  0208: af 00 1a 00 00 00 01 fe 09 00 00 01 05 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(5)
