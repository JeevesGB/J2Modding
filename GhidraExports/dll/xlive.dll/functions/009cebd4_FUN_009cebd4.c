// FUN_009cebd4 at 009cebd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cebd4(void)

{
  int iVar1;
  
  if (DAT_00abe9d8 == 0) {
    iVar1 = FUN_00543191(0x50);
    if (iVar1 == 0) {
      DAT_00abe9d8 = 0;
    }
    else {
      DAT_00abe9d8 = FUN_009ceaa0();
    }
  }
  _DAT_00abe9dc = _DAT_00abe9dc + 1;
  return;
}

