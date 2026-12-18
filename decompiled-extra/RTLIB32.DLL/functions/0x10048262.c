// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10048262
// address: 0x10048262
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=27 first_insn=fabs
// ghidra_body: 0x10048262-0x1004828b inclusive; bytes=27
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Removing unreachable block (ram,0x10048281) */

float10 __fastcall FUN_10048262(char param_1)

{
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS(in_ST0),(float10)1);
  if (param_1 != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

