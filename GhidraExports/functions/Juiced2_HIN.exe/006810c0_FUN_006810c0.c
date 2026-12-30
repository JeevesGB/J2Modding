// FUN_006810c0 at 006810c0

int FUN_006810c0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *unaff_ESI;
  
  *(undefined4 *)((int)unaff_ESI + 0x2c) = 1;
  if (DAT_007c8c4c != *(int *)((int)unaff_ESI + 0x24)) {
    if (DAT_007c8c4c != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(DAT_007c8c4c + 4) + 4) + 8 + DAT_007c8c4c));
    }
    iVar2 = *(int *)((int)unaff_ESI + 0x24);
    *(int *)((int)unaff_ESI + 0x24) = DAT_007c8c4c;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_00681180(unaff_ESI);
  iVar2 = *(int *)((int)unaff_ESI + 0x24);
  if (iVar2 != 0) {
    *(undefined4 *)((int)unaff_ESI + 0x24) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return (int)unaff_ESI + 0x134;
}

