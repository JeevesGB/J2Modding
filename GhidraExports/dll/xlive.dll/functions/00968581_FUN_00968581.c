// FUN_00968581 at 00968581

void FUN_00968581(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  iVar2 = DAT_00ab8230;
  iVar3 = FUN_00967fc2(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(iVar2 + 4) + iVar3 * 4);
    (**(code **)(*piVar1 + 4))(piVar1);
    FUN_00967757(iVar3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return;
}

