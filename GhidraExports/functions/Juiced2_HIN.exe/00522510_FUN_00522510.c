// FUN_00522510 at 00522510

void FUN_00522510(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_EAX + 4);
  iVar1 = *(int *)(*piVar2 + 8);
  if (iVar1 != *piVar2) {
    do {
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x14) != 0) {
          FUN_0056e3b0(*(int *)(iVar1 + 0x14));
        }
        FUN_0056e3b0(iVar1);
      }
      iVar1 = FUN_0040ce35();
    } while (iVar1 != *piVar2);
  }
  FUN_005247d0();
  FUN_005247d0();
  if (*piVar2 != 0) {
    FUN_0056e3b0(*piVar2);
    return;
  }
  return;
}

