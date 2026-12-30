// FUN_005f88d0 at 005f88d0

void FUN_005f88d0(void)

{
  int iVar1;
  LONG LVar2;
  LONG *unaff_ESI;
  
  LVar2 = InterlockedIncrement(unaff_ESI);
  if (LVar2 == 1) {
    iVar1 = *unaff_ESI;
    while (iVar1 != 3) {
      FUN_0056e6a0();
      FUN_0056ecf0(DAT_0078baec);
      Sleep(DAT_007a0d64);
      iVar1 = *unaff_ESI;
    }
    *unaff_ESI = 0;
  }
  else if ((LVar2 == 2) && (InterlockedIncrement(unaff_ESI), *unaff_ESI != 0)) {
    do {
      FUN_0056e6a0();
      FUN_0056ecf0(DAT_0078baec);
      Sleep(DAT_007a0d64);
    } while (*unaff_ESI != 0);
    return;
  }
  return;
}

