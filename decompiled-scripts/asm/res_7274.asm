; G-NOME script resource #7274 (script ordinal 1538)
; script-image virtual address (relative): 0x0009C7C6  size: 0x2FC (764 bytes)
; file offset: 0x000B5E7B   chunk: 6   fileIndex: 0
; instructions: 38  tables: 0  covered: 764/764

  0000: 02 00                                      NOP            ; nop();
  0002: 5b 00 c6 01 00 00 16 00 00 00 02 5f 08 00 00 02 60 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2143] < g[2144]) goto L_09C98E (else fallthrough; alternate target L_09C7DE)
L_09C7DE:
  0018: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[2142], g[2143], 4)
  0042: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[2142], g[2143], 1)
  006C: 5b 00 30 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= 0) goto L_09C862 (else fallthrough; alternate target L_09C848)
L_09C848:
  0082: af 00 1a 00 00 00 01 6e 1c 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7278(l[1])
L_09C862:
  009C: 5b 00 06 01 00 00 16 00 00 00 02 69 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2153] == 0) goto L_09C968 (else fallthrough; alternate target L_09C878)
L_09C878:
  00B2: af 00 16 00 00 00 01 6c 1c 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7276()
  00C8: af 00 0e 00 00 00 04 5f 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2143]))++
  00D6: 5b 00 60 00 00 00 22 00 00 00 02 00 14 00 00 01 00 00 00 00 1c 27 0a 00 00 00 02 44 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[2] != 0 && !(g[2116])) goto L_09C8FC (else fallthrough; alternate target L_09C8BE)
L_09C8BE:
  00F8: af 00 38 00 00 00 01 d4 01 00 00 02 00 14 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 6a 1c 00 00 01 d0 07 00 00 01 01 00 00 00 0d 04 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[2], 10000, 0, 0, 7274, 2000, 1)
  0130: 68 00 18 00 00 00                          JMP            ; goto L_09C90E
L_09C8FC:
  0136: c4 00 0c 00 00 00 69 1c 00 00 e8 03 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7273, a2=1000, arg4=0);
L_09C90E:
  0148: 5b 00 42 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09C950 (else fallthrough; alternate target L_09C924)
L_09C924:
  015E: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  0178: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
L_09C950:
  018A: af 00 12 00 00 00 04 65 08 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = l[2]
  019C: 68 00 26 00 00 00                          JMP            ; goto L_09C988
L_09C968:
  01A2: af 00 0e 00 00 00 04 5f 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2143]))++
  01B0: c4 00 0c 00 00 00 69 1c 00 00 64 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7273, a2=100, arg4=0);
L_09C988:
  01C2: 68 00 3a 01 00 00                          JMP            ; goto L_09CAC2
L_09C98E:
  01C8: af 00 16 00 00 00 01 5f 1c 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7263()
  01DE: 5b 00 d4 00 00 00 16 00 00 00 02 68 08 00 00 01 03 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2152] != 3) goto L_09CA78 (else fallthrough; alternate target L_09C9BA)
L_09C9BA:
  01F4: 6b 00 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 0);
  0206: 6b 00 0d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(13, 0);
  0218: 5b 00 72 00 00 00 16 00 00 00 02 5d 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2141] > 0) goto L_09CA50 (else fallthrough; alternate target L_09C9F4)
L_09C9F4:
  022E: af 00 16 00 00 00 01 71 1c 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7281()
  0244: af 00 2a 00 00 00 01 c1 00 00 00 01 a5 21 00 00 01 a8 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8613, 8616, 0, 0)
  026E: af 00 16 00 00 00 01 76 20 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
  0284: 68 00 2e 00 00 00                          JMP            ; goto L_09CA78
L_09CA50:
  028A: af 00 16 00 00 00 02 08 08 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
  02A0: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
L_09CA78:
  02B2: 5b 00 1e 00 00 00 16 00 00 00 02 68 08 00 00 01 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2152] != 2) goto L_09CA96 (else fallthrough; alternate target L_09CA8E)
L_09CA8E:
  02C8: 02 00                                      NOP            ; nop();
  02CA: 68 00 08 00 00 00                          JMP            ; goto L_09CA98
L_09CA96:
  02D0: 02 00                                      NOP            ; nop();
L_09CA98:
  02D2: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
  02D6: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
