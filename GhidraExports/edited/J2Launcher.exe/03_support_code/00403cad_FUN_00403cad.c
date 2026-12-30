// FUN_00403cad at 00403cad

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403cad(void)

{
  HANDLE hProcess;
  undefined4 *unaff_EBP;
  undefined2 in_GS;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  UINT uExitCode;
  
  _DAT_00441990 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_00441984 = *unaff_EBP;
  _DAT_00441884 = unaff_EBP[1];
  _DAT_00441994 = unaff_EBP + 2;
  _DAT_004418d0 = 0x10001;
  _DAT_00441878 = 0xc0000409;
  _DAT_0044187c = 1;
  _DAT_0044195c = in_GS;
  DAT_00441988 = _DAT_00441884;
  unaff_EBP[-0xca] = DAT_00440430;
  unaff_EBP[-0xc9] = DAT_00440434;
  DAT_004418c8 = IsDebuggerPresent();
  FUN_0040671d(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_0043ce5c);
  if (DAT_004418c8 == 0) {
    FUN_0040671d(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}

