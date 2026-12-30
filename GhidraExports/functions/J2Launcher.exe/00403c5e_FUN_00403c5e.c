// FUN_00403c5e at 00403c5e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00403c5e(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  UINT uExitCode;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  
  _DAT_00441990 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&uStack_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&uStack_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_00441994 = &stack0x00000004;
  _DAT_004418d0 = 0x10001;
  _DAT_00441878 = 0xc0000409;
  _DAT_0044187c = 1;
  uStack_32c = DAT_00440430;
  uStack_328 = DAT_00440434;
  _DAT_00441884 = unaff_retaddr;
  _DAT_0044195c = in_GS;
  _DAT_00441960 = in_FS;
  _DAT_00441964 = in_ES;
  _DAT_00441968 = in_DS;
  _DAT_0044196c = unaff_EDI;
  _DAT_00441970 = unaff_ESI;
  _DAT_00441974 = unaff_EBX;
  _DAT_00441978 = param_2;
  _DAT_0044197c = param_1;
  _DAT_00441980 = in_EAX;
  _DAT_00441984 = unaff_EBP;
  DAT_00441988 = unaff_retaddr;
  _DAT_0044198c = in_CS;
  _DAT_00441998 = in_SS;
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

