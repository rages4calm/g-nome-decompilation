// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_100482e2
// address: 0x100482e2
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=3 code_bytes_capstone=16 first_insn=fstp st(0)
// ghidra_body: 0x100482e2-0x100482f1 inclusive; bytes=16
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_100482e2(void)

{
  FUN_100482bc();
  FUN_10048d23();
  return;
}

