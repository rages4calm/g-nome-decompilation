// rea decompile_all
// name: switchD_1001edb0::switchdataD_1001edb7
// address: 0x1001edb7
// body: available
// range: 0x1001ea64-0x1001ed8f inclusive
// range: 0x1001eda3-0x1001edba inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ea69 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea73 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea87 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea91 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea9b to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eaa5 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eaaf to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eab9 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eac3 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eacd to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ead7 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eae1 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow mod
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_1001edb0::switchdataD_1001edb7(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int unaff_EBP;
  bool in_SF;
  
  if (!in_SF) {
    *in_EAX = *in_EAX + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(FUN_1001ef07[*(int *)(unaff_EBP + -4)]) {
  case (code)0x0:
    FUN_1001eff4();
    return;
  case (code)0x1:
    FUN_1001eff4();
    return;
  case (code)0x2:
    FUN_1001eff4();
    return;
  case (code)0x3:
    FUN_1001eff4();
    return;
  case (code)0x4:
    FUN_1001eff4();
    return;
  case (code)0x5:
    FUN_1001eff4();
    return;
  case (code)0x6:
    FUN_1001eff4();
    return;
  case (code)0x7:
    FUN_1001eff4();
    return;
  case (code)0x8:
    FUN_1001eff4();
    return;
  case (code)0x9:
    FUN_1001eff4();
    return;
  default:
    FUN_1001eff4();
    return;
  case (code)0xb:
    FUN_1001eff4();
    return;
  case (code)0xc:
    FUN_1001eff4();
    return;
  case (code)0xd:
    FUN_1001eff4();
    return;
  case (code)0xe:
    FUN_1001eff4();
    return;
  case (code)0xf:
    FUN_1001eff4();
    return;
  case (code)0x10:
    FUN_1001eff4();
    return;
  case (code)0x11:
    FUN_1001eff4();
    return;
  case (code)0x12:
    FUN_1001eff4();
    return;
  case (code)0x13:
    FUN_1001eff4();
    return;
  case (code)0x14:
    FUN_1001eff4();
    return;
  case (code)0x15:
    FUN_1001eff4();
    return;
  case (code)0x16:
    FUN_1001eff4();
    return;
  case (code)0x17:
    FUN_1001eff4();
    return;
  case (code)0x18:
    FUN_1001eff4();
    return;
  case (code)0x19:
    FUN_1001eff4();
    return;
  case (code)0x1a:
    FUN_1001eff4();
    return;
  case (code)0x1b:
    FUN_1001eff4();
    return;
  case (code)0x1c:
    FUN_1001eff4();
    return;
  case (code)0x1d:
    FUN_1001eff4();
    return;
  case (code)0x1e:
    FUN_1001eff4();
    return;
  case (code)0x1f:
    FUN_1001eff4();
    return;
  case (code)0x20:
    FUN_1001eff4();
    return;
  case (code)0x21:
    FUN_1001eff4();
    return;
  case (code)0x22:
    FUN_1001eff4();
    return;
  case (code)0x23:
    FUN_1001eff4();
    return;
  case (code)0x24:
    FUN_1001eff4();
    return;
  case (code)0x25:
    FUN_1001eff4();
    return;
  case (code)0x26:
    FUN_1001eff4();
    return;
  case (code)0x27:
    FUN_1001eff4();
    return;
  case (code)0x28:
    FUN_1001eff4();
    return;
  case (code)0x29:
    FUN_1001eff4();
    return;
  case (code)0x2a:
    FUN_1001eff4();
    return;
  case (code)0x2b:
  case (code)0x4e:
    FUN_1001eff4();
    return;
  case (code)0x2c:
    FUN_1001eff4();
    return;
  case (code)0x2d:
    FUN_1001eff4();
    return;
  case (code)0x2e:
    FUN_1001eff4();
    return;
  case (code)0x2f:
    FUN_1001eff4();
    return;
  case (code)0x30:
    FUN_1001eff4();
    return;
  case (code)0x31:
    FUN_1001eff4();
    return;
  case (code)0x32:
    FUN_1001eff4();
    return;
  case (code)0x33:
    FUN_1001eff4();
    return;
  case (code)0x34:
    FUN_1001eff4();
    return;
  case (code)0x35:
    FUN_1001eff4();
    return;
  case (code)0x36:
  case (code)0x51:
    FUN_1001eff4();
    return;
  case (code)0x37:
    FUN_1001eff4();
    return;
  case (code)0x38:
    FUN_1001eff4();
    return;
  case (code)0x39:
    FUN_1001eff4();
    return;
  case (code)0x3a:
    FUN_1001eff4();
    return;
  case (code)0x3b:
    FUN_1001eff4();
    return;
  case (code)0x3c:
    FUN_1001eff4();
    return;
  case (code)0x3d:
    FUN_1001eff4();
    return;
  case (code)0x3e:
    FUN_1001eff4();
    return;
  case (code)0x3f:
    FUN_1001eff4();
    return;
  case (code)0x40:
    FUN_1001eff4();
    return;
  case (code)0x41:
    FUN_1001eff4();
    return;
  case (code)0x42:
    FUN_1001eff4();
    return;
  case (code)0x43:
    FUN_1001eff4();
    return;
  case (code)0x44:
    FUN_1001eff4();
    return;
  case (code)0x45:
    FUN_1001eff4();
    return;
  case (code)0x46:
    FUN_1001eff4();
    return;
  case (code)0x48:
    FUN_1001eff4();
    return;
  case (code)0x49:
    FUN_1001eff4();
    return;
  case (code)0x4a:
    FUN_1001eff4();
    return;
  case (code)0x4b:
    FUN_1001eff4();
    return;
  case (code)0x4c:
    FUN_1001eff4();
    return;
  case (code)0x4d:
    FUN_1001eff4();
    return;
  case (code)0x4f:
    FUN_1001eff4();
    return;
  case (code)0x50:
    FUN_1001eff4();
    return;
  case (code)0x52:
    FUN_1001eff4();
    return;
  case (code)0x53:
    FUN_1001eff4();
    return;
  }
}

