// FUN_005774c0 at 005774c0

void FUN_005774c0(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  if (*(int *)(in_EAX + -0x10) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(in_EAX + -0x10) + 4));
    *(undefined4 *)(in_EAX + -0x10) = 0;
  }
  iVar2 = *(int *)(in_EAX + -0x18);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(in_EAX + -0x18) = 0;
  }
  FUN_0052fff0((int *)(in_EAX + -0x1c));
  iVar2 = *(int *)(in_EAX + -0x1c);
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
  }
  FUN_005ee8f0(in_EAX + -0x18);
  return;
}

