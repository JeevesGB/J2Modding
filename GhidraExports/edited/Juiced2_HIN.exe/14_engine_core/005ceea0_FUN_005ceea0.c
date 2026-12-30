// FUN_005ceea0 at 005ceea0

void FUN_005ceea0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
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

