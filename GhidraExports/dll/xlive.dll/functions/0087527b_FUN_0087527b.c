// FUN_0087527b at 0087527b

void FUN_0087527b(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x158))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_8,param_3);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_00874d4c(param_1,local_8);
    *param_2 = uVar1;
  }
  return;
}

