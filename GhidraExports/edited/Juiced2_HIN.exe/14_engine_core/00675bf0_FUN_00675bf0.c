// FUN_00675bf0 at 00675bf0

void FUN_00675bf0(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  int unaff_ESI;
  
  iVar2 = *in_EAX;
  if (iVar2 != *(int *)(unaff_ESI + 0xa8)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    iVar2 = *(int *)(unaff_ESI + 0xa8);
    *(int *)(unaff_ESI + 0xa8) = *in_EAX;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

