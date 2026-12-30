// FUN_00962d5f at 00962d5f

undefined4 __thiscall FUN_00962d5f(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if ((*(byte *)(iVar1 + 0x10) & 1) != 0) {
      return 0;
    }
    uVar4 = 1;
    uVar2 = FUN_0093eb98(*param_1);
    FUN_00961676(uVar2,uVar4,iVar1);
    *(undefined4 *)(param_2 + 8) = 1;
    return 0;
  }
  if (iVar1 == 10) {
    uVar5 = 0;
    uVar4 = 0;
    uVar2 = FUN_0093eb98(*param_1);
    FUN_00961676(uVar2,uVar4,uVar5);
    return 0;
  }
  if (iVar1 == 0xe) {
    iVar1 = **(int **)(param_2 + 0x10);
    if (iVar1 == 1) {
      if (param_1[1] == 0) {
        return 0;
      }
      iVar1 = FUN_0093eb31((*(int **)(param_2 + 0x10))[1],DAT_00ab6144);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = param_1[1];
      goto LAB_00962de4;
    }
    if (iVar1 != 4) {
      bVar3 = iVar1 == 3;
      goto LAB_00962dd9;
    }
  }
  else if (((iVar1 != 0x7dc) && (iVar1 != 0x7df)) && (iVar1 != 0x7e1)) {
    if (iVar1 != 0x7e6) {
      return 0;
    }
    if (**(int **)(param_2 + 0x10) != 4) {
      bVar3 = **(int **)(param_2 + 0x10) == 5;
LAB_00962dd9:
      if (!bVar3) {
        return 0;
      }
    }
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return 0;
  }
LAB_00962de4:
  uVar2 = FUN_0093eb98(iVar1);
  FUN_009424db(uVar2,param_2);
  return 0;
}

