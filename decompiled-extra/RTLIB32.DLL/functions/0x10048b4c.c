// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10048b4c
// address: 0x10048b4c
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=22 first_insn=ftst
// ghidra_body: 0x10048b40-0x10048b5a inclusive; bytes=22
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_10048b4c(char param_1)

{
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  
  if (in_ST0 == (float10)0) {
    return in_ST0;
  }
  if (param_1 == '\0') {
    return SQRT(in_ST0);
  }
  fVar1 = _DAT_10053a50;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}

