// FUN_008750df at 008750df

void FUN_008750df(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x140))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_8,param_3,
             param_4);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_0087488f(param_1,local_8);
    *param_2 = uVar1;
  }
  return;
}

