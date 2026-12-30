// FUN_0053a2d0 at 0053a2d0

undefined4 FUN_0053a2d0(void)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 1;
  if (1 < *(uint *)(unaff_ESI + 0x58)) {
    iVar2 = 0x2c;
    do {
      iVar1 = *(int *)(unaff_ESI + 0x54) + iVar2;
      if ((*(int *)(iVar1 + 0x1c) != 5) &&
         (*(uint *)(unaff_ESI + 100) = *(uint *)(unaff_ESI + 100) & ~(1 << ((byte)uVar3 & 0x1f)),
         *(int *)(iVar1 + 8) != 0)) {
        (**(code **)(**(int **)(iVar1 + 8) + 0x68))(*(undefined4 *)(iVar1 + 0xc));
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (uVar3 < *(uint *)(unaff_ESI + 0x58));
  }
  return 0;
}

