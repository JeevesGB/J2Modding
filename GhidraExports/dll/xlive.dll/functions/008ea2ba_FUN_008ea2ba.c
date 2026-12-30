// FUN_008ea2ba at 008ea2ba

int __fastcall FUN_008ea2ba(int *param_1)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_0098387d();
  if ((iVar1 != 0) && (-1 < iVar1)) {
    iVar1 = FUN_00982f98(&local_c,&local_8);
    if (-1 < iVar1) {
      FUN_008d7d80(param_1,local_8);
      if (local_8 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_009827ee(local_8);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*param_1 + 0x3c))();
        }
      }
    }
  }
  return iVar1;
}

