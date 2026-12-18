/* G-NOME script resource #6330 (script ordinal 1457)
 * script-image virtual address (relative): 0x0008410E; size 0x84 (132 bytes)
 * file offset 0x0009D7C3; chunk 5; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    if (!(!(g[2078]))) goto L_084192;
L_084120:
    g[2078] = 1;
    INI_READ_STRING(dest=g[2078], key="Joystick" /* STR 0x84de = key4+0x4de */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
    EnableJoystick(g[2078], g[977]);
    script_6325(g[2078]);
    script_8351();
