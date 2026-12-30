// FUN_00626b90 at 00626b90

void FUN_00626b90(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  FUN_00626be0(unaff_ESI);
  iVar2 = *(int *)(unaff_ESI + 0x18);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_ESI + 0x18) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

