// FUN_0055adae at 0055adae

int __thiscall FUN_0055adae(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_0055acca(param_2,&local_8);
  if (iVar1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
    iVar1 = FUN_0055ad84(local_8,&param_2);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 8))(param_2,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(param_1[4] + 8))(param_2,0);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  FUN_00975c7a();
  return iVar1;
}

