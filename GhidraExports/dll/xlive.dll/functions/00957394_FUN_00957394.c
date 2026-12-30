// FUN_00957394 at 00957394

int __thiscall FUN_00957394(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_30 [8];
  int local_28;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_3 != (float *)0x0) {
    *param_3 = 0.0;
  }
  if (param_4 != (float *)0x0) {
    *param_4 = 0.0;
  }
  iVar2 = param_1[0x29];
  if (iVar2 == 0) {
    if ((param_2 == param_1[0x38]) && ((param_1[3] != 0 || (param_1[2] != 0)))) {
LAB_009573f8:
      local_c = (float)param_1[0x14];
      local_8 = (float)param_1[0x13];
      goto LAB_00957426;
    }
    local_c = (float)param_1[0xf];
LAB_0095741d:
    local_8 = (float)param_1[0xe];
  }
  else {
    if (iVar2 == 1) {
      if ((param_2 == param_1[0x38]) && ((param_1[3] != 0 || (param_1[2] != 0)))) goto LAB_009573f8;
      local_c = (float)param_1[0xd];
    }
    else {
      if ((iVar2 != 2) && (iVar2 != 3)) {
        if ((iVar2 != 4) && (iVar2 != 5)) goto LAB_00957426;
        local_c = (float)param_1[0xd];
        goto LAB_0095741d;
      }
      local_c = (float)param_1[0xf];
    }
    local_8 = (float)param_1[0x10];
  }
LAB_00957426:
  if (param_1[6] != 0) {
    FUN_00952a98(param_2,param_2 == param_1[0x3c],local_c,local_8);
    puVar3 = local_30;
    uVar1 = FUN_0093eb98(*param_1);
    iVar2 = FUN_009424db(uVar1,puVar3);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (local_28 != 0) {
      if (local_14 < 0.0) {
        local_14 = 0.0;
      }
      local_c = local_14;
      local_8 = local_10;
      if (local_10 < 0.0) {
        local_8 = 0.0;
      }
    }
  }
  if (param_3 != (float *)0x0) {
    *param_3 = local_c;
  }
  if (param_4 != (float *)0x0) {
    *param_4 = local_8;
  }
  return 0;
}

