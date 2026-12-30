// FUN_004eff5b at 004eff5b

void FUN_004eff5b(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    memset(param_1 + 1,0,0x208);
    *param_1 = 0xffffffff;
    param_1[0x83] = 0;
  }
  return;
}

