// FUN_00976c42 at 00976c42

undefined4 FUN_00976c42(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    if (param_1[3] != 0) {
      FUN_00976c42(param_1[3]);
    }
    puVar1 = (undefined4 *)param_1[2];
    FUN_005430c2(*param_1);
    FUN_005430c2(param_1);
    param_1 = puVar1;
  }
  return 0;
}

