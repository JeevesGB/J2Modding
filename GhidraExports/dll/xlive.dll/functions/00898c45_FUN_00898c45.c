// FUN_00898c45 at 00898c45

int FUN_00898c45(int param_1,byte *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != -0x7ffffffc) {
    if (param_1 != -0x7ffffffb) {
      iVar2 = FUN_009a4ad4(param_1,param_2,param_3);
      return iVar2;
    }
    iVar2 = FUN_009a4ad4(0x80000005,param_2,param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    goto LAB_00898d3e;
  }
  piVar1 = *(int **)(param_2 + 4);
  iVar2 = 0;
  if (piVar1 == (int *)0x0) {
LAB_00898cc1:
    iVar3 = FUN_00543191(0x7a0);
    if (iVar3 == 0) {
LAB_00898d1c:
      DAT_00a79ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_00a79ab8 = (undefined4 *)FUN_0089a067(*(undefined4 *)(param_2 + 0xc),iVar2);
    }
  }
  else {
    if ((*param_2 & 1) == 0) {
      iVar2 = *piVar1;
    }
    else {
      iVar2 = piVar1[1];
    }
    if (-1 < iVar2) {
      if (iVar2 < 2) goto LAB_00898cc1;
      if (iVar2 == 2) {
        iVar2 = FUN_00543191(0xcc8);
        if (iVar2 == 0) goto LAB_00898d1c;
        DAT_00a79ab8 = (undefined4 *)FUN_0089a40e(*(undefined4 *)(param_2 + 0xc),2);
      }
      else if (iVar2 == 3) {
        iVar2 = FUN_00543191(0x7a8);
        if (iVar2 == 0) goto LAB_00898d1c;
        DAT_00a79ab8 = (undefined4 *)FUN_0089a59d(*(undefined4 *)(param_2 + 0xc),3);
      }
      else if ((3 < iVar2) && (iVar2 < 7)) goto LAB_00898cc1;
    }
  }
  if (DAT_00a79ab8 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = FUN_009a4ad4(0x80000004,param_2,param_3);
  if (-1 < iVar2) {
    return iVar2;
  }
LAB_00898d3e:
  if (DAT_00a79ab8 != (undefined4 *)0x0) {
    (**(code **)*DAT_00a79ab8)(1);
  }
  DAT_00a79ab8 = (undefined4 *)0x0;
  return iVar2;
}

