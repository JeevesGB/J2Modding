// FUN_0092940c at 0092940c

int FUN_0092940c(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  iVar2 = param_3;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(byte *)(iVar2 + 8) & 4) == 0) break;
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  local_8 = (int *)0x0;
  iVar2 = FUN_00920283(param_1,&local_8);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_8 == (int *)0x0) {
    return -0x7fffbffb;
  }
  piVar3 = (int *)(**(code **)(*local_8 + 8))(local_8);
  puVar1 = param_2;
  if (piVar3 == (int *)0x0) {
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))(local_8);
    }
    return -0x7fffbffb;
  }
  param_1 = FUN_009282b1(piVar3,param_2[3],param_2[4]);
  if (-1 < param_1) {
    local_14 = (int *)0x0;
    local_18 = (int *)0x0;
    param_1 = FUN_00928392(local_8,puVar1[3],puVar1[4],&local_14,&local_18);
    if (-1 < param_1) {
      local_c = (int *)0x0;
      (**(code **)(*piVar3 + 0x98))(piVar3,0,&local_c);
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 0xa0))(piVar3,&local_10);
      (**(code **)(*piVar3 + 0x9c))(piVar3,0);
      local_28 = puVar1[5];
      local_24 = puVar1[6];
      local_30 = puVar1[5];
      local_2c = puVar1[6];
      local_1c = param_3;
      param_2 = (undefined4 *)0x0;
      param_3 = 0;
      do {
        uVar4 = param_3 & 0x80000001;
        bVar6 = uVar4 == 0;
        if ((int)uVar4 < 0) {
          bVar6 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar6) {
          (**(code **)(*piVar3 + 0x94))(piVar3,0,local_14);
          local_20 = DAT_00ab60c4;
          uVar5 = DAT_00ab60c8;
        }
        else {
          (**(code **)(*piVar3 + 0x94))(piVar3,0,local_18);
          local_20 = DAT_00ab60c8;
          uVar5 = DAT_00ab60c4;
        }
        FUN_00927d3a(piVar3,param_3,puVar1[1],uVar5,local_28,local_24,local_30,local_2c);
        iVar2 = FUN_00928010(local_8,param_3,local_1c,puVar1[1],uVar5,local_28,local_24,&local_30,
                             &param_2);
        if (iVar2 < 0) goto LAB_009295d3;
        local_1c = (int)param_2;
        param_3 = param_3 + 1;
      } while (param_2 != (undefined4 *)0x0);
      (**(code **)(*piVar3 + 0x94))(piVar3,0,*puVar1);
      FUN_00927a72(local_8,local_20,puVar1[5],puVar1[6]);
LAB_009295d3:
      (**(code **)(*piVar3 + 0x94))(piVar3,0,local_c);
      (**(code **)(*piVar3 + 0x9c))(piVar3,local_10);
      if (local_c != (int *)0x0) {
        (**(code **)(*local_c + 8))(local_c);
        local_c = (int *)0x0;
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 8))(local_10);
        local_10 = (int *)0x0;
      }
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 8))(local_14);
        local_14 = (int *)0x0;
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 8))(local_18);
        local_18 = (int *)0x0;
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))(local_8);
        local_8 = (int *)0x0;
      }
      FUN_00927fe6(piVar3);
      return iVar2;
    }
  }
  if (local_8 == (int *)0x0) {
    return param_1;
  }
  (**(code **)(*local_8 + 4))(local_8);
  return param_1;
}

