; G-NOME script resource #6324 (script ordinal 1451)
; script-image virtual address (relative): 0x00083A74  size: 0x38E (910 bytes)
; file offset: 0x0009D129   chunk: 5   fileIndex: 0
; instructions: 34  tables: 0  covered: 910/910

  0000: 75 00 09 19 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(6409);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_083AA8 (else fallthrough; alternate target L_083A92)
L_083A92:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_083AA8:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 c6 18 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 6342
  0046: af 00 24 00 00 00 01 ce 00 00 00 01 e6 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6374, 18, 0)
  006A: 9c 00 fe 13 00 00 e3 81 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=l[0], key="Keyboard" /* STR 0x81e3 = key4+0x1e3 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  007A: 5b 00 5a 00 00 00 10 00 00 00 02 40 07 00 00 00
        ; IF_EXPR  ; if !(g[1856]) goto L_083B48 (else fallthrough; alternate target L_083AFE)
L_083AFE:
  008A: af 00 20 00 00 00 01 c1 18 00 00 02 40 07 00 00 01 b3 18 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(g[1856], 6323)
  00AA: af 00 12 00 00 00 04 33 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2099] = l[0]
  00BC: af 00 12 00 00 00 04 34 08 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2100] = l[0]
  00CE: 68 00 4a 00 00 00                          JMP            ; goto L_083B8C
L_083B48:
  00D4: af 00 20 00 00 00 01 c1 18 00 00 01 f4 09 00 00 01 b3 18 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(2548, 6323)
  00F4: af 00 12 00 00 00 04 33 08 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2099] = 4
  0106: af 00 12 00 00 00 04 34 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2100] = 0
L_083B8C:
  0118: d9 00 0c 1b 00 00 00 00 00 00 33 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6924, callback=0, index_var=g[2099], call_on_wrap=0, increment=0);
  012A: c2 00 ed 18 00 00 00 00 00 00 0c 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=6381, value=0, fmt=dynstr(12), formatted=0);
  013C: af 00 24 00 00 00 01 ce 00 00 00 01 ec 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6380, 18, 0)
  0160: d9 00 0d 1b 00 00 00 00 00 00 34 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6925, callback=0, index_var=g[2100], call_on_wrap=0, increment=0);
  0172: c2 00 f1 18 00 00 00 00 00 00 0c 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=6385, value=0, fmt=dynstr(12), formatted=0);
  0184: af 00 24 00 00 00 01 ce 00 00 00 01 f0 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6384, 18, 0)
  01A8: af 00 1a 00 00 00 01 b5 18 00 00 02 1e 08 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6325(g[2078])
  01C2: 10 00 00 00 00 00 c3 18 00 00 00 00 00 00 47 ff ff ff 3f ff ff ff d0 ff ff ff 52 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6339, 0, array=[0xffffff47, 0xffffff3f, 0xffffffd0, 0xffffff52]);
  01E8: 0e 00 47 ff ff ff 3f ff ff ff d0 ff ff ff 52 ff ff ff bc 18 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffff47, 0xffffff3f, 0xffffffd0, 0xffffff52], 6332, 0, 7719, 0);
  0216: 10 00 00 00 00 00 c2 18 00 00 00 00 00 00 2a 00 00 00 3f ff ff ff b4 00 00 00 52 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6338, 0, array=[42, 0xffffff3f, 180, 0xffffff52]);
  023C: 0e 00 2a 00 00 00 3f ff ff ff b4 00 00 00 52 ff ff ff bd 18 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[42, 0xffffff3f, 180, 0xffffff52], 6333, 0, 7719, 0);
  026A: 10 00 00 00 00 00 c4 18 00 00 00 00 00 00 5c ff ff ff 53 ff ff ff ae ff ff ff 6b ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6340, 0, array=[0xffffff5c, 0xffffff53, 0xffffffae, 0xffffff6b]);
  0290: 0e 00 5c ff ff ff 53 ff ff ff ae ff ff ff 6b ff ff ff be 18 00 00 00 00 00 00 c0 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffff5c, 0xffffff53, 0xffffffae, 0xffffff6b], 6334, 0, 6336, 0);
  02BE: 10 00 00 00 00 00 c5 18 00 00 00 00 00 00 40 00 00 00 53 ff ff ff 93 00 00 00 6b ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 6341, 0, array=[64, 0xffffff53, 147, 0xffffff6b]);
  02E4: 0e 00 40 00 00 00 53 ff ff ff 93 00 00 00 6b ff ff ff bf 18 00 00 00 00 00 00 c0 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[64, 0xffffff53, 147, 0xffffff6b], 6335, 0, 6336, 0);
  0312: af 00 16 00 00 00 01 c7 18 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6343()
  0328: af 00 16 00 00 00 01 c9 18 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6345()
  033E: af 00 16 00 00 00 01 cd 18 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6349()
  0354: af 00 1a 00 00 00 01 eb 01 00 00 01 01 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: MouseOnOff(1)
  036E: af 00 20 00 00 00 01 e5 01 00 00 02 1e 08 00 00 02 d1 03 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: EnableJoystick(g[2078], g[977])
