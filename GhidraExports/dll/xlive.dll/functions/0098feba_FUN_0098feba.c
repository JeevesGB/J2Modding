// FUN_0098feba at 0098feba

void __thiscall FUN_0098feba(int param_1,undefined4 param_2,undefined4 *param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x5c) != -0x50) {
    lpCriticalSection = (LPCRITICAL_SECTION)(*(int *)(param_1 + 0x5c) + 0x54);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = FUN_0099ecb6(param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 4);
    }
    *param_3 = uVar2;
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

