// FUN_00973c94 at 00973c94

undefined4 FUN_00973c94(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((DAT_00ab8340 == 0) && (DAT_00ab8340 = FUN_00972766(), DAT_00ab8340 == 0)) ||
     ((iVar2 = FUN_0096e5e2(), iVar2 == 0 &&
      ((iVar2 = FUN_0096e5fc(), iVar2 == 0 && (iVar2 = FUN_0096f814(), iVar2 < 0)))))) {
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x80151802;
  }
  else {
    FUN_0096f846(param_1);
    uVar1 = 0;
  }
  return uVar1;
}

