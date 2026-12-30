// FUN_008754e0 at 008754e0

void FUN_008754e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x178))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_8);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_0087478d(param_1,local_8);
    *param_2 = uVar1;
  }
  return;
}

