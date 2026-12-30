// FUN_0077e5a7 at 0077e5a7

undefined4 FUN_0077e5a7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  FUN_0076ee64(param_4);
  iVar1 = FUN_0076ef0b(param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0076b309(iVar1,param_3);
    if (iVar2 != 0) {
      iVar1 = FUN_0077687d(param_1,0,iVar1,param_2,param_4);
      if (iVar1 != 0) {
        uVar3 = param_3;
      }
    }
  }
  FUN_0076eead(param_4);
  return uVar3;
}

