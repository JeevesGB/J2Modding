// FUN_004fe453 at 004fe453

void __thiscall FUN_004fe453(int param_1,undefined4 param_2)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  iVar1 = FUN_004fe369(param_2);
  if (iVar1 != 0) {
    FUN_0096cd93(iVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  FUN_0044fc25();
  return;
}

