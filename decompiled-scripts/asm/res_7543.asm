; G-NOME script resource #7543 (script ordinal 1595)
; script-image virtual address (relative): 0x000A3812  size: 0x2D2 (722 bytes)
; file offset: 0x000BCEC7   chunk: 6   fileIndex: 0
; instructions: 35  tables: 0  covered: 722/722

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 8c 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7564, 18, 0)
  0024: af 00 16 00 00 00 01 80 1d 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7552()
  003A: 5b 00 32 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0A387E (else fallthrough; alternate target L_0A385C)
L_0A385C:
  004A: b9 00 ae 17 00 00 cf 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
  0058: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
  0066: 68 00 22 00 00 00                          JMP            ; goto L_0A389A
L_0A387E:
  006C: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  007A: b9 00 d0 17 00 00 f1 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
L_0A389A:
  0088: 5b 00 24 00 00 00 10 00 00 00 02 bf 07 00 00 00
        ; IF_EXPR  ; if !(g[1983]) goto L_0A38BE (else fallthrough; alternate target L_0A38AA)
L_0A38AA:
  0098: b9 00 f2 17 00 00 13 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
  00A6: 68 00 14 00 00 00                          JMP            ; goto L_0A38CC
L_0A38BE:
  00AC: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
L_0A38CC:
  00BA: 5b 00 24 00 00 00 10 00 00 00 02 c0 07 00 00 00
        ; IF_EXPR  ; if !(g[1984]) goto L_0A38F0 (else fallthrough; alternate target L_0A38DC)
L_0A38DC:
  00CA: b9 00 14 18 00 00 35 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6197, mode=0);
  00D8: 68 00 14 00 00 00                          JMP            ; goto L_0A38FE
L_0A38F0:
  00DE: b9 00 14 18 00 00 33 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6195, mode=0);
L_0A38FE:
  00EC: 5b 00 24 00 00 00 10 00 00 00 02 c1 07 00 00 00
        ; IF_EXPR  ; if !(g[1985]) goto L_0A3922 (else fallthrough; alternate target L_0A390E)
L_0A390E:
  00FC: b9 00 36 18 00 00 57 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6198, queue=6231, mode=0);
  010A: 68 00 14 00 00 00                          JMP            ; goto L_0A3930
L_0A3922:
  0110: b9 00 36 18 00 00 55 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6198, queue=6229, mode=0);
L_0A3930:
  011E: d9 00 a6 1d 00 00 00 00 00 00 c2 07 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
  0130: c2 00 a8 1d 00 00 00 00 00 00 10 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
  0142: af 00 24 00 00 00 01 ce 00 00 00 01 a7 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7591, 18, 0)
  0166: 5b 00 3c 01 00 00 12 00 00 00 02 8e 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2190])) goto L_0A3AB4 (else fallthrough; alternate target L_0A398A)
L_0A398A:
  0178: 10 00 ae 17 00 00 7b 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6062, 7547, 0, array=[0, 0, 0, 0]);
  019E: 10 00 d0 17 00 00 7b 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6096, 7547, 0, array=[0, 0, 0, 0]);
  01C4: 10 00 f2 17 00 00 7c 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6130, 7548, 0, array=[0, 0, 0, 0]);
  01EA: 10 00 14 18 00 00 7d 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6164, 7549, 0, array=[0, 0, 0, 0]);
  0210: 10 00 36 18 00 00 7e 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6198, 7550, 0, array=[0, 0, 0, 0]);
  0236: 10 00 a7 1d 00 00 7a 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(7591, 7546, 0, array=[0, 0, 0, 0]);
  025C: 3f 00 a7 1d 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(7591, dest=[l[0], l[1], l[2], l[3]]);
  0274: 0e 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 78 1d 00 00 00 00 00 00 79 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[0], l[1], l[2], l[3]], 7544, 0, 7545, 0);
L_0A3AB4:
  02A2: af 00 16 00 00 00 01 81 1d 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7553()
  02B8: af 00 16 00 00 00 01 89 1d 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7561()
  02CE: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
