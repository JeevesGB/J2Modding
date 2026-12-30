// FUN_00686e80 at 00686e80

void FUN_00686e80(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  
  piVar2 = DAT_007a1004;
  if (((*(int *)(unaff_ESI + 200) == 0) && (DAT_007a0ae0 != 0)) && (DAT_007a1004 != (int *)0x0)) {
    *(undefined4 *)(unaff_ESI + 200) = 1;
    uVar4 = 0;
    if (*(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2464) -
        *(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2460) >> 7 != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2460) + iVar3;
        (**(code **)(*piVar2 + 0x48))(iVar1 + 0x40,iVar1 + 0x78);
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x80;
        piVar2 = DAT_007a1004;
      } while (uVar4 < (uint)(*(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2464) -
                              *(int *)(*(int *)(unaff_ESI + 0xd0) + 0x2460) >> 7));
    }
  }
  return;
}

