// FUN_005eefd0 at 005eefd0

void FUN_005eefd0(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  int *unaff_ESI;
  
  iVar2 = *in_EAX;
  if (iVar2 != *unaff_ESI) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    }
    iVar2 = *unaff_ESI;
    *unaff_ESI = *in_EAX;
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
  return;
}

