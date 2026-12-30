// FUN_0087560f at 0087560f

undefined4 FUN_0087560f(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_30 = *param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_20 = param_2[4];
  local_1c = param_2[5];
  if (local_1c == 1) {
    local_18 = 0;
  }
  else {
    local_18 = param_2[6];
  }
  local_14 = param_2[7];
  local_10 = param_2[8];
  local_c = param_2[9];
  local_8 = FUN_00871266(param_2[10]);
  param_2 = (undefined4 *)0x0;
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))
                    (*(int **)(param_1 + 4),&local_30,param_3,&param_2);
  puVar1 = param_4;
  if (param_4 != (undefined4 *)0x0) {
    uVar3 = FUN_008749ac(param_1,param_2);
    *puVar1 = uVar3;
  }
  return uVar2;
}

