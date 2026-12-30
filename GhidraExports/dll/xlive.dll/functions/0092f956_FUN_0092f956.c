// FUN_0092f956 at 0092f956

undefined4 FUN_0092f956(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_0092f64e(*param_1);
      if (param_1[0x11] != 0) {
        FUN_00936e40(param_1[0x11]);
      }
      FUN_00934043(param_1 + 0x17);
      FUN_00936e40(param_1);
    }
  }
  return 0;
}

