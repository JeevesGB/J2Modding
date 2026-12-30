// FUN_00776dac at 00776dac

undefined4
FUN_00776dac(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_0076ee64(param_5);
  iVar1 = FUN_0076ef0b(param_5);
  if (iVar1 != 0) {
    if (param_2 == param_3) {
      iVar2 = FUN_0077e3b7(iVar1,param_2);
    }
    else {
      iVar2 = FUN_0076fdf3(iVar1,param_2,param_3,param_5);
    }
    if (iVar2 != 0) {
      iVar1 = FUN_00776d64(param_1,iVar1,param_4,param_5);
      if (iVar1 != 0) {
        uVar3 = 1;
      }
    }
  }
  FUN_0076eead(param_5);
  return uVar3;
}

