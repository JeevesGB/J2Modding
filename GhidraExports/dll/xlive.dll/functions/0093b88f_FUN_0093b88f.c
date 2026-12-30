// FUN_0093b88f at 0093b88f

int FUN_0093b88f(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_34 [4];
  int local_30;
  undefined **local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0093ce6c(local_34);
  *param_2 = 0;
  local_8 = 0;
  iVar3 = FUN_00946df0(*param_1,&local_8);
  if (iVar3 < 0) {
    FUN_0093d24e(local_34);
    return iVar3;
  }
  if ((param_3 == 0) && (iVar3 = FUN_0093eb31(local_8,DAT_00ab6104), iVar3 != 0)) {
    local_c = 0;
    iVar3 = FUN_0093e5b3(iVar3,&local_c);
    if ((-1 < iVar3) && (local_c != 0)) {
      *(uint *)(local_c + 0xf0) = *(uint *)(local_c + 0xf0) | 0x2000;
    }
  }
  local_20 = &PTR_FUN_00459ce0;
  local_1c = local_8;
  local_10 = 0;
  iVar3 = 0;
  while( true ) {
    puVar5 = param_1;
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    if (iVar4 <= iVar3) break;
    iVar4 = FUN_00937fe7(&local_20,(int)piVar1 + piVar1[1] * iVar3 + 8,&local_10);
    if (iVar4 < 0) goto LAB_0093bb1f;
    iVar3 = iVar3 + 1;
  }
  if (local_10 != 0) {
    local_c = 0;
    local_c = FUN_0094552b(local_10);
    if (((local_c == 0) && (DAT_00ab6424 != (int *)0x0)) &&
       (iVar3 = (**(code **)(*DAT_00ab6424 + 4))(DAT_00ab6424,local_10,&local_c), iVar3 < 0)) {
      local_c = 0;
    }
    iVar3 = FUN_0093e68b(local_8);
    if ((local_c != 0) && (local_c != iVar3)) {
      iVar3 = FUN_00942305(local_c,iVar3);
      if (iVar3 == 0) {
        FUN_00939051(local_8,&param_1);
        iVar4 = -0x7fcfffea;
      }
      else {
        local_14 = 0;
        iVar4 = FUN_009469cd(local_10,local_8,&local_14);
        if (-1 < iVar4) {
          local_8 = local_14;
          puVar5 = param_1;
          goto LAB_0093b9e7;
        }
      }
LAB_0093bb1f:
      if (local_8 != 0) {
        FUN_00945542(local_8);
      }
      FUN_0093d24e(local_34);
      return iVar4;
    }
  }
LAB_0093b9e7:
  FUN_0093e754(local_8,L"DesignTime",&local_18);
  FUN_0093e98b(local_8,local_18,0,local_34);
  piVar1 = param_6;
  if (local_30 != 0) {
    param_7 = 1;
  }
  local_c = 0;
LAB_0093ba1a:
  piVar2 = (int *)puVar5[2];
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar2;
  }
  if (iVar3 <= local_c) {
    if ((puVar5[8] == 0) && (puVar5[3] == 0)) {
LAB_0093bb39:
      *param_2 = local_8;
      FUN_0093d24e(local_34);
      return 0;
    }
    iVar3 = FUN_00936e15(0x50);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00937be9();
    }
    if (iVar3 == 0) {
      iVar4 = -0x7ff8fff2;
    }
    else {
      iVar4 = FUN_0093b3c4(local_8,puVar5,iVar3,param_4,param_5);
      if (-1 < iVar4) {
        if (param_3 != 0) {
          FUN_0094938b(iVar3,0,0,0xffffffff,1,1);
        }
        iVar4 = FUN_00939284(local_8,iVar3);
        if (-1 < iVar4) goto LAB_0093bb39;
      }
      FUN_00938288(1);
    }
    goto LAB_0093bb1f;
  }
  iVar4 = FUN_0093b88f((int)piVar2 + piVar2[1] * local_c + 8,&param_6,param_3,param_4,param_5,piVar1
                       ,param_7);
  if ((iVar4 < 0) || (iVar4 = FUN_00938c90(local_8,param_6), iVar4 < 0)) goto LAB_0093bb1f;
  iVar3 = FUN_00937f8a(param_6,DAT_00ab6104);
  if ((iVar3 != 0) && ((param_7 == 0 && (FUN_0093e98b(param_6,local_18,0,local_34), local_30 == 0)))
     ) {
    *(int *)(iVar3 + 8) = *piVar1;
    *piVar1 = *piVar1 + 1;
  }
  local_c = local_c + 1;
  puVar5 = param_1;
  goto LAB_0093ba1a;
}

