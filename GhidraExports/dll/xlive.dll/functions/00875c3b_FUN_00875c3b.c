// FUN_00875c3b at 00875c3b

undefined4 FUN_00875c3b(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x5c))
                    (*(int **)(param_1 + 4),param_2,
                     -(uint)(param_3 != (undefined4 *)0x0) & (uint)&local_8);
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = FUN_0087480e(param_1,local_8);
    *param_3 = uVar2;
  }
  return uVar1;
}

