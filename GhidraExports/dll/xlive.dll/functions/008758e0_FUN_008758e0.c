// FUN_008758e0 at 008758e0

undefined4
FUN_008758e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))
                    (*(int **)(param_1 + 4),param_2,param_3,param_4,param_5,
                     -(uint)(param_6 != (undefined4 *)0x0) & (uint)&local_8);
  if (param_6 != (undefined4 *)0x0) {
    uVar2 = FUN_0087460a(param_1,local_8);
    *param_6 = uVar2;
  }
  return uVar1;
}

