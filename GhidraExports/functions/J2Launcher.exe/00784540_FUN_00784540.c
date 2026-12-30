// FUN_00784540 at 00784540

undefined4 FUN_00784540(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = param_2[2];
  *param_3 = *param_2;
  iVar2 = FUN_00765e2c(uVar1,param_3);
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_00769b8a(*(undefined4 *)(param_1 + 8),param_3);
    if (iVar2 != 0) {
      FUN_00765f84(uVar1,iVar2);
      FUN_0076374b(*(undefined4 *)(iVar2 + 4));
      FUN_0076374b(*(undefined4 *)(iVar2 + 8));
      FUN_0076374b(iVar2);
    }
    uVar3 = 1;
  }
  return uVar3;
}

