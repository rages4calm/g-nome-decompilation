// rea decompile_all
// name: RenderToBitmap
// address: 0x10008b3a
// body: available
// range: 0x10008b3a-0x10009090 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
RenderToBitmap(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
              int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  int local_84;
  undefined1 local_80 [4];
  int local_7c;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
                    /* 0x8b3a  158  RenderToBitmap */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_10 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_9);
  iVar3 = RtGetResource(DAT_1003d618[0x12a],param_9);
  SpriteGetInfo(*(undefined4 *)(iVar3 + 4),local_80);
  local_c = local_7c;
  local_14 = ((float)param_6 / 1000.0) * ((float)param_6 / 1000.0);
  fVar10 = (float10)FUN_1002a7fa(extraout_ECX);
  local_14 = (float)(fVar10 * (float10)1.05);
  fVar1 = ((float)param_7 / 1000.0) * 1.05;
  (*DAT_100416e4)();
  uVar4 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(local_10 + 0x10),uVar4);
  if (param_3 != 0) {
    RtLoad(DAT_1003d618[0x12a],param_3);
    piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
    FUN_10006085(local_10,*piVar2,param_4);
    (*DAT_100416e4)();
    uVar4 = (*DAT_100417a4)();
    (*DAT_10041648)(uVar4);
    uVar4 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(*(undefined4 *)(local_10 + 0x10),uVar4);
    (*DAT_100416cc)();
  }
  iVar3 = *(int *)(local_c + 4);
  local_24 = *(int *)(local_c + 0xc);
  uVar8 = *(int *)(local_c + 8) * *(int *)(local_c + 0xc);
  puVar9 = *(undefined4 **)(local_c + 0x20);
  for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  local_8 = (*DAT_100412d8)(*(undefined4 *)(local_c + 8),local_24,*(undefined4 *)(local_c + 8),
                            *(undefined4 *)(local_c + 0x20));
  uVar4 = (*DAT_100412a4)(iVar3,local_24,local_8);
  local_1c = 0.1;
  local_20 = ((float)local_24 * 0.1) / (float)iVar3;
  (*DAT_100417e8)(uVar4,0x3dcccccd,local_20);
  (*DAT_100417e4)(uVar4,0,0,iVar3 + -1,local_24 + -1);
  (*DAT_100417b0)(uVar4,0,0,0);
  iVar5 = (*DAT_10041498)(*(undefined4 *)(local_10 + 0x10));
  for (local_84 = 0; local_84 < *(int *)(local_10 + 4); local_84 = local_84 + 1) {
    (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x14 + local_84 * 4),FUN_1000706c,param_5);
  }
  (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x10),FUN_1000706c,param_5);
  (*DAT_1004121c)(DAT_1003d618[0xb],*(undefined4 *)(local_10 + 0x10));
  (*DAT_100416e4)();
  uVar6 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(local_10 + 0x10),uVar6);
  uVar6 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(uVar4,uVar6);
  (*DAT_100416e4)();
  uVar6 = (*DAT_100417a4)(0,0x3f800000,0,(float)param_10 / 100.0,1);
  (*DAT_1004178c)(uVar6);
  uVar6 = (*DAT_100417a4)(2);
  (*DAT_100419dc)(*(undefined4 *)(local_10 + 0x10),uVar6);
  (*DAT_100416cc)();
  if (local_14 / fVar1 <= (float)iVar3 / (float)local_24) {
    local_18 = (fVar1 * 0.5) / local_20;
  }
  else {
    local_18 = (local_14 * 0.5) / local_1c;
  }
  (*DAT_10041a10)(uVar4,0,fVar1 / 2.0,local_18);
  (*DAT_100416b0)(uVar4,0x43340000);
  (*DAT_100416cc)();
  (*DAT_1004125c)(uVar4,0);
  (*DAT_1004176c)(DAT_1003d618[0xb]);
  (*DAT_10041354)(uVar4);
  (*DAT_100412f4)(uVar4);
  (*DAT_10041310)(local_8);
  if (iVar5 == 0) {
    (*DAT_10041730)(*(undefined4 *)(local_10 + 0x10));
  }
  else {
    (*DAT_1004121c)(iVar5,*(undefined4 *)(local_10 + 0x10));
  }
  for (local_84 = 0; local_84 < *(int *)(local_10 + 4); local_84 = local_84 + 1) {
    (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x14 + local_84 * 4),FUN_1000706c,0);
  }
  (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x10),FUN_1000706c,0);
  uVar4 = (*DAT_100417a4)(1);
  (*DAT_100419dc)(*(undefined4 *)(local_10 + 0x10),uVar4);
  (*DAT_100416cc)();
  return;
}

