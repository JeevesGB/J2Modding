// FUN_00980eed at 00980eed

int FUN_00980eed(ushort param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  iVar1 = uVar3 * 8 + 10;
  if (param_1 != 0) {
    puVar2 = (ushort *)(param_2 + 2);
    do {
      iVar1 = iVar1 + (uint)*puVar2 * 9;
      puVar2 = puVar2 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return iVar1;
}

