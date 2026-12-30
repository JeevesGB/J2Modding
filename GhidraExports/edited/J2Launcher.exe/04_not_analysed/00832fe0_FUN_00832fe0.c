// FUN_00832fe0 at 00832fe0

undefined4 FUN_00832fe0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00765e7c(param_1);
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00765e8b(param_1,iVar3);
      iVar1 = (**(code **)(unaff_ESI + 0x28))();
      if (iVar1 != 0) {
        return uVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(param_1);
    } while (iVar3 < iVar1);
  }
  return 0;
}

