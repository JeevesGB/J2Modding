// FUN_00928b98 at 00928b98

int FUN_00928b98(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  param_2[5] = param_3;
  param_2[6] = param_4;
  if ((param_3 <= param_2[3]) && (param_4 <= param_2[4])) {
    return 0;
  }
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = param_2 + 1;
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  piVar2 = param_2 + 2;
  if (*piVar2 != 0) {
    FUN_009203df(*piVar2);
  }
  *piVar2 = 0;
  param_2[3] = param_3;
  param_2[4] = param_4;
  iVar4 = FUN_00925c25(param_2[3]);
  if (iVar4 == 0) {
    iVar4 = FUN_00925c3b(param_2[3]);
    param_2[3] = iVar4;
  }
  iVar4 = FUN_00925c25(param_2[4]);
  if (iVar4 == 0) {
    iVar4 = FUN_00925c3b(param_2[4]);
    param_2[4] = iVar4;
  }
  if (DAT_00ab60bc == 0) {
    local_8 = FUN_00923e9d(param_1,&local_10);
    if (-1 < local_8) {
      local_50 = param_2[3];
      local_4c = param_2[4];
      local_48 = 1;
      local_44 = 1;
      local_3c = 1;
      piVar3 = param_2 + 9;
      local_40 = 0x1c;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0x28;
      local_2c = 0;
      local_28 = 0;
      local_8 = (**(code **)(*local_10 + 0x14))(local_10,&local_50,0,piVar3);
      if (-1 < local_8) {
        local_24 = local_40;
        local_20 = 4;
        local_1c = 0;
        local_8 = (**(code **)(*local_10 + 0x1c))(local_10,*piVar3,&local_24,param_2 + 10);
        if (-1 < local_8) {
          FUN_0092409d(*piVar3,piVar2);
          goto LAB_00928d7c;
        }
      }
    }
  }
  else {
    local_8 = FUN_00920283(param_1,&local_c);
    if (((-1 < local_8) &&
        (local_8 = (**(code **)(*local_c + 0x1c))(local_c,param_2[3],param_2[4],1,1,0x15,0,piVar1,0)
        , -1 < local_8)) &&
       (local_8 = (**(code **)(*(int *)*piVar1 + 0x48))((int *)*piVar1,0,param_2), -1 < local_8)) {
      FUN_0092175b(*piVar1,piVar2);
      goto LAB_00928d7c;
    }
  }
  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *param_2 = 0;
  }
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *piVar1 = 0;
  }
  if (*piVar2 != 0) {
    FUN_009203df(*piVar2);
  }
  *piVar2 = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
LAB_00928d7c:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))(local_c);
    local_c = (int *)0x0;
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))(local_10);
  }
  return local_8;
}

