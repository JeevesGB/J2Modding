// FUN_00507450 at 00507450

undefined4 __thiscall FUN_00507450(int param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar1;
  int iVar2;
  
  if (119999 < param_2) {
    param_2 = 120000;
  }
  DVar1 = GetTickCount();
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x164);
  EnterCriticalSection(lpCriticalSection);
  if (param_2 == 0) {
    if (1 < *(uint *)(param_1 + 0x134)) {
      *(uint *)(param_1 + 0x134) = 1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    if ((*(int *)(param_1 + 0x134) != 0) &&
       ((iVar2 = FUN_00547355(), iVar2 == 0 || (*(int *)(param_1 + 0x140) == 0)))) {
      LeaveCriticalSection(lpCriticalSection);
      return 0x80004005;
    }
    *(uint *)(param_1 + 0x134) = param_2;
    *(DWORD *)(param_1 + 0x130) = DVar1;
    iVar2 = FUN_00547355();
    *(uint *)(param_1 + 0x140) = (uint)(iVar2 == 0);
    LeaveCriticalSection(lpCriticalSection);
    SetEvent(*(HANDLE *)(param_1 + 0x124));
  }
  return 0;
}

