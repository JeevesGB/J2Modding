// FUN_00875a9b at 00875a9b

undefined4 FUN_00875a9b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))
                    (*(int **)(param_1 + 4),param_2,param_3,0,
                     -(uint)(param_4 != (undefined4 *)0x0) & (uint)&local_8);
  if (param_4 != (undefined4 *)0x0) {
    uVar2 = FUN_00874589(param_1,local_8);
    *param_4 = uVar2;
  }
  return uVar1;
}

