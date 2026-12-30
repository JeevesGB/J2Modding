// FUN_0083666e at 0083666e

int FUN_0083666e(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 1;
  puVar1 = (undefined4 *)*unaff_EBX;
  if (1 < (int)unaff_EBX[1]) {
    do {
      puVar5 = puVar1 + 4;
      uVar2 = FUN_00768aec(*puVar5);
      iVar3 = FUN_00836263(puVar5);
      if ((iVar3 == 0) ||
         (((*(byte *)((int)puVar1 + 0x1d) & 2) == 0 && (iVar3 = FUN_008362e9(uVar2), iVar3 == 0))))
      {
        return 0;
      }
      iVar3 = FUN_00836398();
      if (iVar3 != 1) {
        return iVar3;
      }
      iVar4 = iVar4 + 1;
      puVar1 = puVar5;
    } while (iVar4 < (int)unaff_EBX[1]);
  }
  return 1;
}

