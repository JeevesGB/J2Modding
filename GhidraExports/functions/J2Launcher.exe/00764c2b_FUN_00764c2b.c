// FUN_00764c2b at 00764c2b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00764c2b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_14 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  uVar2 = 1;
  local_c = 1;
  iVar1 = FUN_00764959(&local_14,param_5,param_6);
  if (iVar1 != 0) {
    iVar1 = FUN_00764a59(&local_14,param_1,param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_00764a6f(&local_14,param_3,param_4);
      if (iVar1 != 0) goto LAB_00764c8b;
    }
  }
  uVar2 = 0;
LAB_00764c8b:
  FUN_00764ae1(&local_14);
  return uVar2;
}

