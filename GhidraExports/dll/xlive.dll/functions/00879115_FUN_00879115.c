// FUN_00879115 at 00879115

undefined4
FUN_00879115(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00543191(0x20);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00878fc6(param_1,param_2,param_3,param_4,param_5);
  }
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    FUN_00879038(iVar1);
  }
  return uVar2;
}

