// FUN_009cd4b9 at 009cd4b9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cd4b9(void)

{
  int iVar1;
  
  if (DAT_00abe9d0 == 0) {
    iVar1 = FUN_00543191(0x670);
    if (iVar1 == 0) {
      DAT_00abe9d0 = 0;
    }
    else {
      DAT_00abe9d0 = FUN_009cd4a7();
    }
  }
  _DAT_00abe9d4 = _DAT_00abe9d4 + 1;
  return;
}

