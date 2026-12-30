// FUN_009ce9af at 009ce9af

int FUN_009ce9af(undefined4 param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = FUN_009cdf97();
  iVar3 = FUN_009ce30c(uVar2);
  if ((-1 < iVar3) && (uVar1 = 0, uVar2 != 0)) {
    while (piVar4 = (int *)FUN_009cdc7e(uVar1), piVar4 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar4 + 4))(param_1);
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar1 = uVar1 + 1;
      if (uVar2 <= uVar1) {
        return iVar3;
      }
    }
  }
  return iVar3;
}

