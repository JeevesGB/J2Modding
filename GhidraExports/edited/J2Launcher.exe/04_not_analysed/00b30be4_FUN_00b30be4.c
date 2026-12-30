// FUN_00b30be4 at 00b30be4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b30be4(int *param_1)

{
  int iVar1;
  
  FUN_00b30ba4();
  FUN_00b31324();
  iVar1 = param_1[1];
  FUN_00b30bc4();
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x14))(1);
    }
  }
  else if (iVar1 == 1) {
    (**(code **)(*_DAT_10014814 + 8))();
  }
  return iVar1;
}

