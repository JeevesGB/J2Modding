// FUN_009cdc05 at 009cdc05

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009cdc05(void)

{
  _DAT_00abe9dc = _DAT_00abe9dc + -1;
  if (_DAT_00abe9dc == 0) {
    if (DAT_00abe9d8 != (undefined4 *)0x0) {
      (**(code **)*DAT_00abe9d8)(1);
    }
    DAT_00abe9d8 = (undefined4 *)0x0;
  }
  return;
}

