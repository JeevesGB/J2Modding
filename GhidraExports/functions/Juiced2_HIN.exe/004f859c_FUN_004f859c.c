// FUN_004f859c at 004f859c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f859c(void)

{
  int iVar1;
  
  _DAT_007aa4c0 = DAT_007aa4bc;
  if (*(int *)(DAT_007aa4b0 + 8) != DAT_007aa4b0) {
    do {
      FUN_004c08fa();
      iVar1 = FUN_0040ce35();
    } while (iVar1 != DAT_007aa4b0);
  }
  FUN_004ff611();
  _DAT_007aa4a8 = 0xffffffff;
  _DAT_007aa4ac = 0;
  return;
}

