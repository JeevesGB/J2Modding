// FUN_0086b95f at 0086b95f

void FUN_0086b95f(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0096e3d6();
  if (iVar1 != DAT_00a66440) {
    uVar2 = 0;
    do {
      iVar1 = (&DAT_00a719d0)[uVar2];
      if (iVar1 != 0) {
        FUN_00939e80(iVar1);
        (&DAT_00a719d0)[uVar2] = 0;
        FUN_0086b89e(uVar2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
  }
  return;
}

