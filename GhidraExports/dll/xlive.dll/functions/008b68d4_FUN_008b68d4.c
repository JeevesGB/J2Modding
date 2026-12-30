// FUN_008b68d4 at 008b68d4

undefined4 FUN_008b68d4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_008a2dea(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = 1;
    uVar2 = FUN_008a970d(1);
    uVar2 = FUN_008a95d7(uVar2,uVar3);
  }
  return uVar2;
}

