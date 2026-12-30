// FUN_0053ebbb at 0053ebbb

undefined4 FUN_0053ebbb(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_0053eb3f(param_1 + 9);
    if (iVar1 != 0) {
      param_1[1] = 0;
      *param_1 = 0xaabbccdd;
      _memset(param_1 + 2,0,0x1c);
      param_1[2] = 0x1c;
      return 1;
    }
  }
  return 0;
}

