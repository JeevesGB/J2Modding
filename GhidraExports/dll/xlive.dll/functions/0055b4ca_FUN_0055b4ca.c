// FUN_0055b4ca at 0055b4ca

int __thiscall FUN_0055b4ca(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_0055acca(param_2,&local_8);
  if (iVar1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
    iVar1 = FUN_0055ad84(local_8,&param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0055aee0(param_2,param_3);
    }
    else {
      iVar1 = FUN_0055b488(local_8);
      if (iVar1 == 0) {
        iVar1 = FUN_0055b488(param_3);
        if (iVar1 != 0) {
          (**(code **)(*param_1 + 8))(param_1[2] + -1,0);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  FUN_00975c7a();
  return iVar1;
}

