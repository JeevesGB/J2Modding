// FUN_004e3f9e at 004e3f9e

void __fastcall FUN_004e3f9e(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_b88 [736];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  iVar1 = *param_1;
  piVar3 = param_1 + 8;
  piVar4 = local_b88;
  for (iVar2 = 0x2e0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  if (iVar1 != 0) {
    FUN_0083ce9b(param_1[7],local_b88,&LAB_004e4b25);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  FUN_0045228a();
  return;
}

