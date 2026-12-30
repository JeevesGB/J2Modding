// FUN_005cffc0 at 005cffc0

void FUN_005cffc0(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  int iStack00000004;
  
  iVar2 = *in_EAX;
  iStack00000004 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  FUN_005eefd0();
  FUN_005eefd0();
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
  return;
}

