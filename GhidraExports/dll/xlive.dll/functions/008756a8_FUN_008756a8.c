// FUN_008756a8 at 008756a8

undefined4 FUN_008756a8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  local_1c = param_2[3];
  local_18 = param_2[4];
  local_14 = param_2[5];
  local_10 = param_2[6];
  local_c = param_2[7];
  local_8 = FUN_00871266(param_2[8]);
  param_2 = (undefined4 *)0x0;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x18))
                    (*(int **)(param_1 + 4),&local_28,param_3,&param_2);
  puVar1 = param_4;
  if (param_4 != (undefined4 *)0x0) {
    uVar3 = FUN_00874a2d(param_1,param_2);
    *puVar1 = uVar3;
  }
  return uVar2;
}

