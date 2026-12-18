// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002b5a2
// address: 0x1002b5a2
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=3 code_bytes_capstone=16 first_insn=fstp st(0)
// ghidra_body: 0x1002b5a2-0x1002b5b1 inclusive; bytes=16
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_1002b5a2(void)

{
  FUN_1002b57c();
  FUN_1002e663();
  return;
}

