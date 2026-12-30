// FUN_00423892 at 00423892

undefined4 FUN_00423892(void)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 8) != 0) {
    uVar2 = 8;
    FUN_00596d30();
    iVar1 = FUN_00401564(uVar2);
    if (iVar1 != 0) {
      FUN_004f55ac();
      iVar1 = FUN_00426119();
      *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 1;
    }
  }
  return 1;
}

