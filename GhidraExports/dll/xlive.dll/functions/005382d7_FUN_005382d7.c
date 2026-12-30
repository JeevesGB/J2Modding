// FUN_005382d7 at 005382d7

undefined4 FUN_005382d7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00549175(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    uVar3 = FUN_00547326(param_1);
    uVar2 = FUN_004fe8ef(param_2,param_3,param_4);
    FUN_00547326(uVar3);
  }
  return uVar2;
}

