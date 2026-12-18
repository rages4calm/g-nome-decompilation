/* G-NOME script resource #2194 (script ordinal 686)
 * script-image virtual address (relative): 0x00034630; size 0x12E (302 bytes)
 * file offset 0x0004DCE5; chunk 2; fileIndex 0
 * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.
 * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot
 * (index 0x13FE+N). Branch labels use script-image virtual addresses.
 */

    l[0] = GetProperty(g[973], 42);
    if (!(GetProperty(g[973], 0) < 100)) goto L_034698;
L_034680:
    l[1] = 30;
    goto L_0346AA;
L_034698:
    l[1] = 47;
L_0346AA:
    if (!(l[0] > 0)) goto L_034744;
L_0346C0:
    SetProperty(g[973], 42, l[0] - 3);
    AttachCamera(g[973], 0, 0, l[1] + l[0] * 2, -(l[0] * 12));
    SCHEDULE_CALLBACK(id=6, a1=2194, a2=40, arg4=0);
    goto L_03475E;
L_034744:
    script_2171(1);
