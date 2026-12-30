// FUN_009ce6b7 at 009ce6b7

undefined4 FUN_009ce6b7(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  
  uVar4 = 0;
  uVar1 = FUN_009cdf97();
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_009cdc7e(uVar4);
      if (param_1 == *(int *)(iVar2 + 4)) {
        uVar3 = FUN_009cdc7e(uVar4);
        return uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return 0;
}

