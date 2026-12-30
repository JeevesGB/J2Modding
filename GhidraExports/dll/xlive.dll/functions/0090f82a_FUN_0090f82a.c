// FUN_0090f82a at 0090f82a

undefined4
FUN_0090f82a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,short *param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 < 4) || (param_2 == 0xff)) {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0090c733(param_1 + -8);
    }
    iVar2 = FUN_0090c63f(param_2,param_3,param_4);
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 == 0) {
      iVar2 = FUN_0090ce42(param_2,param_3,param_4,param_1 + -8);
      *(int *)(param_1 + 0x20) = iVar2;
      if (iVar2 == 0) {
        return 0x8007000e;
      }
      if ((param_5 != (short *)0x0) && (*param_5 != 0)) {
        FUN_0090c94f(2,param_5);
      }
    }
    else {
      FUN_0090c6c2(param_1 + -8);
    }
    uVar1 = FUN_0090f734();
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

