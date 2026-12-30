// FUN_005001b4 at 005001b4

undefined4 FUN_005001b4(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else if (DAT_00a6e9c0 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    *param_1 = *(undefined4 *)(DAT_00a6e9c0 + 8);
    uVar1 = 0;
  }
  return uVar1;
}

