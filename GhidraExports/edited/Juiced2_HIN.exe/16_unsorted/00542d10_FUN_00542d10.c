// FUN_00542d10 at 00542d10

int FUN_00542d10(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  if ((*(int *)(in_EAX + 0x44) - *(int *)(in_EAX + 0x40) & 0xfffffffcU) == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(in_EAX + 0x44) + -4);
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    return iVar2;
  }
  return 0;
}

