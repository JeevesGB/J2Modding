// FUN_00675c60 at 00675c60

void FUN_00675c60(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  int unaff_ESI;
  
  iVar2 = *in_EAX;
  if (iVar2 != *(int *)(unaff_ESI + 0xac)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    iVar2 = *(int *)(unaff_ESI + 0xac);
    *(int *)(unaff_ESI + 0xac) = *in_EAX;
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

