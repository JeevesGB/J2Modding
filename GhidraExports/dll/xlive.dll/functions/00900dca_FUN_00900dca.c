// FUN_00900dca at 00900dca

void FUN_00900dca(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    FUN_00900944(uVar1,param_1[3]);
    FUN_00900944(uVar1,param_1[4]);
    FUN_008fe5bc(param_1 + 7,0xffffffff);
    FUN_008caa29(param_1);
  }
  return;
}

