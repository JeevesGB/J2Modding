// FUN_008c339c at 008c339c

undefined4 FUN_008c339c(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if ((param_1[2] == 0) || (*(uint *)(DAT_00a7b3a0 + 0x554) < *param_1)) {
    *param_2 = 0;
  }
  else {
    if (param_1[1] == 0) {
      FUN_008bd2ac(*param_1);
      uVar1 = FUN_008c03cb();
      param_1[3] = uVar1;
    }
    if (param_1[1] == 1) {
      FUN_008bd2ac(*param_1);
      uVar1 = FUN_008c03d2();
      param_1[3] = uVar1;
    }
    if (param_1[1] == 2) {
      FUN_008bd2ac(*param_1);
      uVar1 = FUN_008c03d9();
      param_1[3] = uVar1;
    }
    *param_2 = 1;
  }
  return 0;
}

