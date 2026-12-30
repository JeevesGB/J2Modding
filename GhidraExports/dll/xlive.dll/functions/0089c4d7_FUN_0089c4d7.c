// FUN_0089c4d7 at 0089c4d7

undefined4 __thiscall FUN_0089c4d7(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  if ((iVar1 == 1) || (iVar1 == 3)) {
    *(undefined4 *)(param_1 + 0x20) = 1;
    return 0;
  }
  if (iVar1 != 4) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 1) {
    FUN_00898d9f(0);
    goto LAB_0089c536;
  }
  if (iVar1 == 2) {
    uVar2 = 0x10000;
  }
  else {
    if (iVar1 == 3) {
      FUN_0089c1ff();
      goto LAB_0089c536;
    }
    if (iVar1 != 5) goto LAB_0089c536;
    uVar2 = 0x80000000;
  }
  FUN_0053a1db(*(undefined4 *)(DAT_00a79abc + 0x58),1,uVar2);
LAB_0089c536:
  FUN_00898db2(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}

