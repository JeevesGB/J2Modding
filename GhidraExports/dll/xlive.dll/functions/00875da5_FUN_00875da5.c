// FUN_00875da5 at 00875da5

undefined4 FUN_00875da5(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x50))
                    (*(int **)(param_1 + 4),param_2,
                     -(uint)(param_3 != (undefined4 *)0x0) & (uint)&local_8);
  uVar2 = 0;
  if (param_3 != (undefined4 *)0x0) {
    if (local_8 != 0) {
      uVar2 = FUN_0087470c(param_1,local_8);
    }
    *param_3 = uVar2;
  }
  return uVar1;
}

