// FUN_00547137 at 00547137

undefined4 FUN_00547137(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_00a6f8a8 + uVar3) + 0xc);
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
      FUN_005470a6(iVar1);
      iVar1 = FUN_005450a8(iVar1,10000);
      if (iVar1 != 0) {
        uVar2 = 1;
      }
      FUN_00544262();
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x18);
  return uVar2;
}

