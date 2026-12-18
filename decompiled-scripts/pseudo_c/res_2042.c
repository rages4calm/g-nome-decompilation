/* G-NOME script resource #2042 (script ordinal 537)
 * script-image virtual address (relative): 0x0002B2F6; size 0x16E (366 bytes)
 * file offset 0x000449AB; chunk 1; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    script_406(l[0]);
    SetProperty(l[0], 54, GetProperty(l[0], 115));
    SetProperty(l[0], 77, -1);
    if (!(GetProperty(l[0], 0) < 200)) goto L_02B3F2;
L_02B398:
    SetProperty(l[0], 128, 5000 + g[1813]);
    SetProperty(l[0], 18, 3000 + g[1813]);
    goto L_02B446;
L_02B3F2:
    SetProperty(l[0], 18, 20000 + g[1813]);
    SetProperty(l[0], 128, 20000 + g[1813]);
L_02B446:
    g[1813] = (g[1813] + 40) % 400;
