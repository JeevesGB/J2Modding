// FUN_009563e5 at 009563e5

int __thiscall FUN_009563e5(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x18) {
    uVar2 = param_1[1];
LAB_00956437:
    **(undefined4 **)(param_2 + 0x10) = uVar2;
  }
  else {
    if (iVar1 == 0x19) {
      param_1 = param_1 + 1;
    }
    else {
      if (iVar1 == 0x1f) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00954d8c(*param_1);
        return 0;
      }
      if (iVar1 == 0x22) {
        uVar2 = param_1[2];
        goto LAB_00956437;
      }
      if (iVar1 != 0x23) {
        return 0;
      }
      param_1 = param_1 + 2;
    }
    iVar1 = FUN_0093ebe7(param_1,**(undefined4 **)(param_2 + 0x10));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  *(undefined4 *)(param_2 + 8) = 1;
  return 0;
}

