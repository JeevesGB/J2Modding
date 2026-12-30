// FUN_00882523 at 00882523

uint __thiscall FUN_00882523(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x13d4) != 0) {
    *(int *)(param_1 + 0x13d4) = 0;
    return 0;
  }
  if (*(int *)(param_1 + 0x13d8) == 0) {
    return 0;
  }
  if (*param_2 != 0) {
    uVar1 = 0;
    goto LAB_008825b2;
  }
  uVar1 = FUN_00880956(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if ((uVar1 == 0) || (uVar1 == 0x3e5)) {
    FUN_0087d02c(0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x128),1);
    if (uVar1 != 0x3e5) goto LAB_0088258f;
    uVar1 = 0;
  }
  else {
LAB_0088258f:
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
  }
  *param_3 = 1;
LAB_008825b2:
  *(undefined4 *)(param_1 + 0x13d8) = 0;
  return uVar1;
}

