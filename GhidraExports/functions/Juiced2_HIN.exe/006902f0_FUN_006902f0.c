// FUN_006902f0 at 006902f0

void FUN_006902f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_ESI;
  
  iVar2 = *unaff_ESI;
  iVar3 = DAT_007c8c20;
  if (iVar2 != DAT_007c8c20) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar3 = *unaff_ESI;
    if (DAT_007c8c20 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(DAT_007c8c20 + 4) + 4) + 4 + DAT_007c8c20);
      DAT_007c8c20 = *unaff_ESI;
      uVar4 = InterlockedDecrement(piVar1 + 1);
      iVar3 = DAT_007c8c20;
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        iVar3 = DAT_007c8c20;
      }
    }
  }
  DAT_007c8c20 = iVar3;
  return;
}

