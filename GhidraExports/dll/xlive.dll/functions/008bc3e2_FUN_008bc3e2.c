// FUN_008bc3e2 at 008bc3e2

undefined4 __thiscall FUN_008bc3e2(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2[2] == 0) {
    *param_3 = 0;
    return 0;
  }
  iVar1 = *param_2;
  if (param_2[1] == 0) {
    if ((iVar1 == 0) && (*(int *)(DAT_00a7b354 + 0x70) != 0)) {
      param_1 = param_1 + 0x71c;
    }
    else if ((iVar1 == *(int *)(param_1 + 0xad8)) && (*(int *)(DAT_00a7b354 + 0x78) != 0)) {
      param_1 = param_1 + 0x31c;
    }
    else {
      if (*(int *)(DAT_00a7b354 + 0x70) != 0) {
        iVar1 = iVar1 + -1;
      }
      if (*(int *)(DAT_00a7b354 + 0x78) != 0) {
        iVar1 = iVar1 + -1;
      }
      iVar2 = iVar1 * 0x70 + param_1;
      if (*(int *)(iVar2 + 0xae8) != 0) {
        return 0;
      }
      if (*(int *)(iVar2 + 0xae0) == 0) {
        if (*(int *)(iVar2 + 0xae4) == 0) {
          uVar4 = *(undefined4 *)(iVar1 * 0x30 + 0x1c + param_1);
          uVar3 = *(undefined4 *)(iVar1 * 0x30 + 0x18 + param_1);
        }
        else {
          uVar4 = *(undefined4 *)(iVar2 + 0xaf0);
          uVar3 = *(undefined4 *)(iVar2 + 0xaec);
        }
        iVar1 = FUN_005594ab(3,0,*(undefined4 *)(DAT_00a7b354 + 0x68),uVar3,uVar4,param_2 + 5);
        if (iVar1 < 0) {
          return 0;
        }
        if (param_2[5] == 0) {
          return 0;
        }
        goto LAB_008bc4a9;
      }
      param_1 = param_1 + 0x21c;
    }
    param_2[4] = param_1;
LAB_008bc4a9:
    *param_3 = 1;
    return 0;
  }
  if (param_2[1] != 1) {
    return 0;
  }
  if ((iVar1 == 0) && (*(int *)(DAT_00a7b354 + 0x70) != 0)) {
    if (*(int *)(param_1 + 0xf8) == 4) {
LAB_008bc552:
      param_1 = param_1 + 0x11c;
    }
    else {
      param_1 = param_1 + 0x41c;
    }
  }
  else {
    if ((iVar1 == *(int *)(param_1 + 0xad8)) && (*(int *)(DAT_00a7b354 + 0x78) != 0)) {
      return 0;
    }
    if (*(int *)(DAT_00a7b354 + 0x70) != 0) {
      iVar1 = iVar1 + -1;
    }
    if (*(int *)(DAT_00a7b354 + 0x78) != 0) {
      iVar1 = iVar1 + -1;
    }
    iVar2 = iVar1 * 0x70 + param_1;
    if (*(int *)(iVar2 + 0xae8) != 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 0xae0) != 0) goto LAB_008bc55b;
    if (*(int *)(iVar2 + 0xae4) == 0) {
      if (*(int *)(param_1 + 0xf8) != 1) {
        return 0;
      }
      if (*(int *)(iVar1 * 0x30 + 0x18 + param_1) != *(int *)(param_1 + 0x100)) {
        return 0;
      }
      if (*(int *)(iVar1 * 0x30 + 0x1c + param_1) != *(int *)(param_1 + 0x104)) {
        return 0;
      }
      goto LAB_008bc552;
    }
    param_1 = param_1 + 0x61c;
  }
  param_2[4] = param_1;
LAB_008bc55b:
  *param_3 = 1;
  return 0;
}

