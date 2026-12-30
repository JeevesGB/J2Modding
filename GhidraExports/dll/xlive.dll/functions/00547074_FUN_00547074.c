// FUN_00547074 at 00547074

int FUN_00547074(void)

{
  int iVar1;
  
  iVar1 = FUN_00500492();
  if ((iVar1 != 0) && (iVar1 = FUN_0054703b(), iVar1 != 0)) {
    iVar1 = FUN_005453a2();
    if (iVar1 == 0) {
      return 0;
    }
    InterlockedIncrement((LONG *)(iVar1 + 4));
    return iVar1;
  }
  return 0;
}

