// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10003d90
// address: 0x10003d90
// module: SMACKER.R32
// source_pe: extracted/G-NOME/SMACKER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=direct_call pointer_count=0 code_bytes_capstone=11 first_insn=push 1
// ghidra_body: 0x10003d90-0x10003d9a inclusive; bytes=11
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_10003d90(void)

{
  flsall(1);
  return;
}

