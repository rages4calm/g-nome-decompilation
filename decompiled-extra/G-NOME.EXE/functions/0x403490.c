// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_00403490
// address: 0x403490
// module: G-NOME.EXE
// source_pe: extracted/G-NOME/G-NOME.EXE
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=direct_call pointer_count=0 code_bytes_capstone=11 first_insn=push 1
// ghidra_body: 0x403490-0x40349a inclusive; bytes=11
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_00403490(void)

{
  flsall(1);
  return;
}

