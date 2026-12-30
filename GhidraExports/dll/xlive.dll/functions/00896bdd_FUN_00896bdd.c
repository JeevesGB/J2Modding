// FUN_00896bdd at 00896bdd

int __thiscall FUN_00896bdd(int param_1,int *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_008968c7();
  if ((-1 < iVar1) && (iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0), -1 < iVar1)) {
    *(int *)(*(int *)(param_1 + 0x41c) + 8) = param_1 + 0x428;
    local_8 = param_1 + 0x40c;
    iVar1 = FUN_00891dca(local_8);
    if (-1 < iVar1) {
      param_2 = (int *)*param_2;
      if (param_2 == (int *)0x0) {
        iVar1 = FUN_00891dca(local_8);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_009c0328(&param_2);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_008930da(param_1 + 0x44c,DAT_00a799b4[0x16],1);
      }
      else {
        iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x414),(int)param_2 + 0x28);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_009c0cb7(&local_8);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_008930f7(param_1 + 0x428,param_2,DAT_00a799b4[0x16],1);
      }
      if (-1 < iVar1) {
        (**(code **)(*DAT_00a799b4 + 4))(5);
      }
    }
  }
  return iVar1;
}

