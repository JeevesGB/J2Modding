// FUN_005d39d0 at 005d39d0

undefined4 FUN_005d39d0(void)

{
  int *in_EAX;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *in_EAX;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + 4));
    if (*(int *)(iVar2 + 4) == -1) {
      InterlockedDecrement((LONG *)(iVar2 + 4));
      iVar2 = 0;
    }
  }
  uVar1 = FUN_005d3950();
  if (iVar2 != 0) {
    InterlockedDecrement((LONG *)(iVar2 + 4));
  }
  return uVar1;
}

