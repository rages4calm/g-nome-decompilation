/* G-NOME script resource #1923 (script ordinal 420)
 * script-image virtual address (relative): 0x00021AB6; size 0xDC (220 bytes)
 * file offset 0x0003B16B; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    RES_CMD_75(2544);
    INI_READ_INT(dest=l[0], key="Keyboard" /* STR 0x81e3 = key4+0x1e3 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    script_2553(1);
    l[1] = script_2557(l[0], g[1856]);
    if (!(!(l[1]))) goto L_021B3A;
L_021B20:
    script_2553(1);
L_021B3A:
    script_2554();
    script_2558(11);
    script_404();
    g[1804] = 1978;
