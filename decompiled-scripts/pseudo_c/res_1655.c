/* G-NOME script resource #1655 (script ordinal 270)
 * script-image virtual address (relative): 0x0001709E; size 0xB8 (184 bytes)
 * file offset 0x00030753; chunk 0; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[3] = COPY_RESOURCE(l[0]);
    if (!(l[3])) goto L_017156;
L_0170CE:
    l[1] = GetProperty(l[3], 3);
    l[2] = GetProperty(l[3], 1);
    DELETE_RESOURCE(l[3]);
    DSLoadWave(l[1]);
    RES_CMD_75(l[2]);
