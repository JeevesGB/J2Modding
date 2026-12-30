// FUN_004fe731 at 004fe731

void __thiscall FUN_004fe731(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  bool bVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x14);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = FUN_004fe369(param_2);
  if (iVar1 != 0) {
    bVar2 = *(int *)(*(int *)(iVar1 + 0x18) + 8) != 0;
    if (bVar2) {
      LeaveCriticalSection(lpCriticalSection);
      (**(code **)(*(int *)(iVar1 + 0x18) + 8))(param_2,*(int *)(iVar1 + 0x10) + -1);
    }
    FUN_0044fc25();
    FUN_004fe490(param_2);
    if (bVar2) {
      return;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}

