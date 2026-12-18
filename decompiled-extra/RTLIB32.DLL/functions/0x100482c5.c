// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_100482c5
// address: 0x100482c5
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=4 code_bytes_capstone=27 first_insn=fstp st(0)
// ghidra_body: 0x100482c5-0x10048c6a inclusive; bytes=27
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


float10 __fastcall FUN_100482c5(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 == '\0') {
    return (float10)0;
  }
  fVar1 = (float10)3.141592653589793;
  if ((char)((uint)param_1 >> 8) != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

