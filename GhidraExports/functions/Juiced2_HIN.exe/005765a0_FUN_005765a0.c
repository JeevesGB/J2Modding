// FUN_005765a0 at 005765a0

bool FUN_005765a0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = DAT_007ad480;
  if ((DAT_007ad480 == 0) ||
     (iVar2 = FUN_0056f040(*(int *)(*(int *)(DAT_007ad480 + 4) + 4) + 4 + DAT_007ad480), iVar2 == 0)
     ) {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    return false;
  }
  piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
  uVar4 = InterlockedDecrement(piVar1 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return iVar3 != 0;
}

