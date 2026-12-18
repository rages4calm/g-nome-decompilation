; G-NOME script resource #1923 (script ordinal 420)
; script-image virtual address (relative): 0x00021AB6  size: 0xDC (220 bytes)
; file offset: 0x0003B16B   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 220/220

  0000: 75 00 f0 09 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(2544);
  0008: 9c 00 fe 13 00 00 e3 81 00 00 ec 81 00 00 00 00
        ; INI_READ_INT  ; INI_READ_INT(dest=l[0], key="Keyboard" /* STR 0x81e3 = key4+0x1e3 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  0018: af 00 1a 00 00 00 01 f9 09 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2553(1)
  0032: af 00 26 00 00 00 04 ff 13 00 00 01 fd 09 00 00 02 fe 13 00 00 02 40 07 00 00 0e 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = script_2557(l[0], g[1856])
  0058: 5b 00 2c 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_021B3A (else fallthrough; alternate target L_021B20)
L_021B20:
  006A: af 00 1a 00 00 00 01 f9 09 00 00 01 01 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2553(1)
L_021B3A:
  0084: af 00 16 00 00 00 01 fa 09 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2554()
  009A: af 00 1a 00 00 00 01 fe 09 00 00 01 0b 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(11)
  00B4: af 00 16 00 00 00 01 94 01 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_404()
  00CA: af 00 12 00 00 00 04 0c 07 00 00 01 ba 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1804] = 1978
