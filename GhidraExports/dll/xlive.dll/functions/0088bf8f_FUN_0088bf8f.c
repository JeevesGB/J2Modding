// FUN_0088bf8f at 0088bf8f

undefined4 FUN_0088bf8f(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == -0x7ffffffc) {
    if (DAT_00a799b0 == (undefined4 *)0x0) {
      iVar2 = FUN_00543191(0x330);
      if (iVar2 == 0) {
        DAT_00a799b0 = (undefined4 *)0x0;
      }
      else {
        DAT_00a799b0 = (undefined4 *)FUN_0088dd74(*(undefined4 *)(param_2 + 0xc));
      }
      if (DAT_00a799b0 == (undefined4 *)0x0) {
        return 0x8007000e;
      }
      uVar1 = FUN_009a4ad4(0x80000004,param_2,param_3);
      return uVar1;
    }
  }
  else if (param_1 == -0x7ffffffb) {
    if (DAT_00a799b0 != (undefined4 *)0x0) {
      uVar1 = FUN_009a4ad4(0x80000005,param_2,param_3);
      if (DAT_00a799b0 != (undefined4 *)0x0) {
        (**(code **)*DAT_00a799b0)(1);
      }
      DAT_00a799b0 = (undefined4 *)0x0;
      return uVar1;
    }
  }
  else {
    if ((param_1 == -0x7ffffff5) || (param_1 == -0x7ffffff4)) {
      return 0;
    }
    if (DAT_00a799b0 != (undefined4 *)0x0) {
      uVar1 = FUN_009a4ad4(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0x8000ffff;
}

