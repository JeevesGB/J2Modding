// FUN_008753ed at 008753ed

void FUN_008753ed(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x16c))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_8,param_3,
             param_4);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_0087470c(param_1,local_8);
    *param_2 = uVar1;
  }
  return;
}

