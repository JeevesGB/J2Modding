// FUN_00778bb2 at 00778bb2

undefined4 FUN_00778bb2(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(code **)(*param_1 + 4) != (code *)0x0) &&
     (iVar1 = (**(code **)(*param_1 + 4))(param_1), iVar1 == 0)) {
    return 0xffffffff;
  }
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    FUN_00782f8d(FUN_00778b6c,param_1);
  }
  iVar3 = 0;
  iVar1 = FUN_00765e7c(param_1[1]);
  if (0 < iVar1) {
    do {
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 8) != 0) {
        uVar2 = FUN_00765e8b(param_1[1],iVar3);
        iVar1 = (**(code **)(iVar1 + 8))(param_1,uVar2);
        if (iVar1 == 0) {
          uVar2 = 0xffffffff;
          goto LAB_00778c85;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(param_1[1]);
    } while (iVar3 < iVar1);
  }
  if (*(code **)(*param_1 + 0xc) != (code *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    uVar2 = 0xffffffff;
    if (iVar1 == -1) {
LAB_00778c82:
      uVar2 = 0xfffffffe;
      goto LAB_00778c85;
    }
    if (iVar1 == 0) goto LAB_00778c85;
  }
  uVar2 = 0;
  iVar3 = 0;
  iVar1 = FUN_00765e7c(param_1[1]);
  if (0 < iVar1) {
    do {
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 0x10) != 0) {
        uVar2 = FUN_00765e8b(param_1[1],iVar3);
        iVar1 = (**(code **)(iVar1 + 0x10))(param_1,uVar2);
        uVar2 = 0xffffffff;
        if (iVar1 == -1) goto LAB_00778c82;
        if (iVar1 == 0) break;
      }
      uVar2 = 0;
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(param_1[1]);
    } while (iVar3 < iVar1);
  }
LAB_00778c85:
  if (*(code **)(*param_1 + 0x14) == (code *)0x0) {
    return uVar2;
  }
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return uVar2;
}

