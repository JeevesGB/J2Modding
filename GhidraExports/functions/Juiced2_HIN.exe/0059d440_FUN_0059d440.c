// FUN_0059d440 at 0059d440

void FUN_0059d440(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x1c);
  iVar2 = *(int *)(unaff_ESI + 0x2c);
  *(int *)(unaff_ESI + 0x30) = iVar2;
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
  }
  if (*(int *)(unaff_ESI + 0x1c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x1c));
  }
  iVar2 = *(int *)(unaff_ESI + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + 4) = 0;
  }
  return;
}

