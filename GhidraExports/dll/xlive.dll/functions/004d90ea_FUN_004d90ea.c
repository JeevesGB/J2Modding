// FUN_004d90ea at 004d90ea

undefined4 FUN_004d90ea(uint param_1,int *param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_1;
  iVar6 = 0;
  if ((param_2 == (int *)0x0) || (param_3 == 0)) {
    uVar4 = 0x80070057;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x3c);
    EnterCriticalSection(lpCriticalSection);
    param_1 = 0;
    if (*(int *)(iVar3 + 8) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x34) + 8 + iVar5);
        iVar2 = *(int *)(*(int *)(iVar3 + 0x34) + 0xc + iVar5);
        if (iVar1 != 0 || iVar2 != 0) {
          *(int *)(param_3 + iVar6 * 8) = iVar1;
          *(int *)(param_3 + 4 + iVar6 * 8) = iVar2;
          iVar6 = iVar6 + 1;
        }
        param_1 = param_1 + 1;
        iVar5 = iVar5 + 0x30;
      } while (param_1 < *(uint *)(iVar3 + 8));
    }
    LeaveCriticalSection(lpCriticalSection);
    *param_2 = iVar6;
    uVar4 = 0;
  }
  return uVar4;
}

