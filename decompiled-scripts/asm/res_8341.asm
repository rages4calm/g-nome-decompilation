; G-NOME script resource #8341 (script ordinal 1793)
; script-image virtual address (relative): 0x000C1A1A  size: 0x222 (546 bytes)
; file offset: 0x000DB0CF   chunk: 7   fileIndex: 0
; instructions: 24  tables: 0  covered: 546/546

  0000: 5b 00 16 02 00 00 28 00 00 00 02 fe 13 00 00 02 05 08 00 00 1c 26 0f 00 00 00 02 06 08 00 00 01 00 00 00 00 1a 1e 00 00
        ; IF_EXPR  ; if !(l[0] != g[2053] || g[2054] >= 0) goto L_0C1C30 (else fallthrough; alternate target L_0C1A42)
L_0C1A42:
  0028: af 00 16 00 00 00 01 96 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8342()
  003E: 5b 00 4a 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_0C1AA2 (else fallthrough; alternate target L_0C1A6A)
L_0C1A6A:
  0050: af 00 38 00 00 00 01 d4 01 00 00 01 d3 20 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(8403, 10000, 0, 0, 2218, 2000, 1)
L_0C1AA2:
  0088: 5b 00 80 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_0C1B22 (else fallthrough; alternate target L_0C1AB8)
L_0C1AB8:
  009E: 02 00                                      NOP            ; nop();
  00A0: 5b 00 40 00 00 00 28 00 00 00 02 fe 13 00 00 01 02 00 00 00 1c 27 0f 00 00 00 02 05 08 00 00 01 02 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[0] != 2 && g[2053] == 2) goto L_0C1AFA (else fallthrough; alternate target L_0C1AE2)
L_0C1AE2:
  00C8: af 00 12 00 00 00 04 7d 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2429] = 1
  00DA: 68 00 18 00 00 00                          JMP            ; goto L_0C1B0C
L_0C1AFA:
  00E0: af 00 12 00 00 00 04 7d 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2429] = 0
L_0C1B0C:
  00F2: af 00 16 00 00 00 02 08 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0C1B22:
  0108: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
  011A: d9 00 a4 21 00 00 00 00 00 00 fe 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8612, callback=0, index_var=l[0], call_on_wrap=0, increment=0);
  012C: af 00 1a 00 00 00 01 74 20 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8308(l[0])
  0146: 5b 00 6e 00 00 00 16 00 00 00 02 05 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2053] >= 0) goto L_0C1BCE (else fallthrough; alternate target L_0C1B76)
L_0C1B76:
  015C: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 a3 21 00 00 02 05 08 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(8611, g[2053], 1)
  0186: af 00 2e 00 00 00 01 ce 00 00 00 02 ff 13 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[1], 1, 0, 0, 0)
L_0C1BCE:
  01B4: af 00 12 00 00 00 04 05 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2053] = l[0]
  01C6: af 00 14 00 00 00 04 06 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2054] = -1
  01DA: af 00 14 00 00 00 04 07 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2055] = -1
  01EE: af 00 16 00 00 00 01 73 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8307()
  0204: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0210: 68 00 12 00 00 00                          JMP            ; goto L_0C1C3C
L_0C1C30:
  0216: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
