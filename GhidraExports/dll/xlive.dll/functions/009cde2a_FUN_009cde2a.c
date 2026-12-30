// FUN_009cde2a at 009cde2a

void FUN_009cde2a(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = FUN_009cdf97();
  if (uVar1 != 0) {
    iVar3 = 0;
    uVar4 = (uint)uVar1;
    do {
      puVar2 = (undefined4 *)FUN_009cdc7e(iVar3);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

