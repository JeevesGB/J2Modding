// FUN_00920170 at 00920170

undefined4 FUN_00920170(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
    if (param_1 != (int *)0x0) {
      uVar1 = (**(code **)(*param_1 + 0xe8))(param_2,param_3);
      return uVar1;
    }
  }
  return 0x80070057;
}

