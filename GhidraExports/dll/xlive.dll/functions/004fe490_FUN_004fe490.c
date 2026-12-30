// FUN_004fe490 at 004fe490

void __thiscall FUN_004fe490(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  code *pcVar1;
  int iVar2;
  LONG LVar3;
  undefined4 uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x14);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = FUN_004fe369(param_2);
  if (iVar2 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(iVar2 + 0x10));
    if (LVar3 == 0) {
      FUN_0054ca64(iVar2);
      LeaveCriticalSection(lpCriticalSection);
      pcVar1 = *(code **)(*(int *)(iVar2 + 0x18) + 0xc);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_2);
      }
      if (*(HANDLE *)(iVar2 + 8) != (HANDLE)0x0) {
        CloseHandle(*(HANDLE *)(iVar2 + 8));
      }
      uVar4 = FUN_00543115(iVar2);
      FUN_00452299(uVar4);
      (**(code **)(*(int *)(iVar2 + 0x18) + 4))(iVar2);
      goto LAB_004fe50e;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
LAB_004fe50e:
  FUN_0044fc25();
  return;
}

