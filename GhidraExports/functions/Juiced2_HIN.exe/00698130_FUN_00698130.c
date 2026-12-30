// FUN_00698130 at 00698130

void FUN_00698130(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x88) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x88));
    *(undefined4 *)(unaff_ESI + 0x88) = 0;
  }
  FUN_00699d50((int *)(unaff_ESI + 0xb4));
  if (*(int *)(unaff_ESI + 0xa4) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0xa4));
  }
  iVar2 = *(int *)(unaff_ESI + 0x84);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + 0x84) = 0;
  }
  return;
}

