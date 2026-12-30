// FUN_00874f04 at 00874f04

void FUN_00874f04(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 8) + 0x128))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_8,0,0);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = FUN_00874589(param_1,local_8);
    *param_2 = uVar1;
  }
  return;
}

