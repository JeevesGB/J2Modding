// FUN_00875521 at 00875521

undefined4 FUN_00875521(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  local_10 = param_2[3];
  local_c = FUN_00871266(param_2[4]);
  puVar1 = param_4;
  param_2 = (undefined4 *)0x0;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0xc))
                    (*(int **)(param_1 + 4),&local_1c,param_3,
                     -(uint)(param_4 != (undefined4 *)0x0) & (uint)&param_2);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = FUN_0087488f(param_1,param_2);
    *puVar1 = uVar3;
  }
  return uVar2;
}

