// FUN_006981c0 at 006981c0

int FUN_006981c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  float in_XMM0_Da;
  
  iVar2 = (*(int *)(unaff_ESI + 0xb8) - *(int *)(unaff_ESI + 0xb4)) / 0x54;
  iVar4 = 0;
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      FUN_0069a790();
      if (in_XMM0_Da != 0.0) {
        iVar2 = *(int *)(iVar5 + 0x50 + *(int *)(unaff_ESI + 0xb4));
        *(int *)(unaff_ESI + 0xc4) = iVar2;
        *(undefined4 *)(*(int *)(unaff_ESI + 0xa4) + 8 + iVar2 * 0x14) = 1;
        puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0xb4) + iVar5);
        puVar1[1] = 0;
        puVar1[3] = 0;
        *puVar1 = 1;
      }
      iVar3 = *(int *)(unaff_ESI + 0xb8) - *(int *)(unaff_ESI + 0xb4);
      iVar2 = iVar3 * 0x30c30c31;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x54;
    } while (iVar4 < iVar3 / 0x54);
  }
  return iVar2;
}

