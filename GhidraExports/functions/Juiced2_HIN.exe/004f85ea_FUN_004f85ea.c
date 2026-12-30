// FUN_004f85ea at 004f85ea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f85ea(void)

{
  int iVar1;
  
  _DAT_007aa4c0 = DAT_007aa4bc;
  if (DAT_007aa4bc != 0) {
    FUN_0056e3b0(DAT_007aa4bc);
  }
  _DAT_007aa4c0 = 0;
  DAT_007aa4bc = 0;
  _DAT_007aa4c4 = 0;
  if (*(int *)(DAT_007aa4b0 + 8) != DAT_007aa4b0) {
    do {
      FUN_004c08fa();
      iVar1 = FUN_0040ce35();
    } while (iVar1 != DAT_007aa4b0);
  }
  FUN_004ff611();
  return;
}

