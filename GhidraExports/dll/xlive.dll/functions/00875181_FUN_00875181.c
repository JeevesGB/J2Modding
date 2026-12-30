// FUN_00875181 at 00875181

void FUN_00875181(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x148))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_8,0,0);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_00874508(param_1,local_8);
    *param_2 = uVar1;
  }
  return;
}

