// FUN_0091916c at 0091916c

int __thiscall FUN_0091916c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 local_28 [16];
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = param_2;
  local_8 = *param_1;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  local_c = **(int **)(param_2 + 0x1c) + *(int *)(param_2 + 0x20) * 2;
  iVar4 = *(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x20);
  local_10 = iVar4;
  if ((param_1[0xc] == 0) && (param_2 = 0, 0 < iVar4)) {
    do {
      iVar1 = FUN_00910801(*(undefined2 *)(local_c + param_2 * 2));
      if (iVar1 == 0) break;
      *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) + 1;
      param_2 = param_2 + 1;
    } while (param_2 < iVar4);
  }
  param_2 = *(int *)(iVar2 + 0x6c);
  if (param_2 == iVar4) {
    iVar2 = 0;
  }
  else {
    if (param_2 < iVar4) {
      do {
        uVar3 = *(undefined2 *)(local_c + param_2 * 2);
        iVar4 = FUN_0091ba69(*(undefined4 *)(param_1[0xe] + 0x5c),uVar3,local_28);
        if (iVar4 < 0) {
          return iVar4;
        }
        FUN_00918a19(local_18);
        local_14 = FUN_0055efa6();
        iVar4 = FUN_00918a2c(uVar3,(short)param_1[0x12]);
        if (iVar4 != 0) {
          param_1[0x10] = param_2;
          param_1[0xf] = iVar2;
          param_1[0x11] = local_8 - *param_1;
        }
        iVar4 = FUN_0055efa6();
        if (iVar4 < local_14) {
          iVar4 = local_14;
        }
        if (param_1[1] < iVar4 + local_8) {
          iVar4 = FUN_00910801(uVar3);
          if (iVar4 == 0) {
            if (param_1[0xf] != 0) goto LAB_0091931b;
            goto LAB_00919300;
          }
        }
        else {
          local_8 = local_8 + local_14;
        }
        param_2 = param_2 + 1;
        *(undefined2 *)(param_1 + 0x12) = uVar3;
      } while (param_2 < local_10);
    }
    *(int *)(iVar2 + 0x40) = local_8 - *param_1;
    *(int *)(iVar2 + 0x38) = local_8 - *param_1;
    iVar2 = FUN_00918da4(iVar2);
  }
  return iVar2;
LAB_00919300:
  if (local_10 <= param_2) {
LAB_0091931b:
    iVar2 = FUN_00918da4(iVar2);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_009190dc(uVar3);
    return iVar2;
  }
  uVar3 = *(undefined2 *)(local_c + param_2 * 2);
  iVar4 = FUN_0091ba69(*(undefined4 *)(param_1[0xe] + 0x5c),uVar3,local_28);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_00918a19(local_18);
  iVar4 = FUN_0055efa6();
  local_8 = local_8 + iVar4;
  iVar4 = FUN_00918a2c(uVar3,(short)param_1[0x12]);
  if (iVar4 != 0) {
    param_1[0x10] = param_2;
    param_1[0xf] = iVar2;
    param_1[0x11] = local_8 - *param_1;
    *(int *)(iVar2 + 0x38) = local_8 - *param_1;
    goto LAB_0091931b;
  }
  param_2 = param_2 + 1;
  *(undefined2 *)(param_1 + 0x12) = uVar3;
  goto LAB_00919300;
}

