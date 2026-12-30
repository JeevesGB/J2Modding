// FUN_00615910 at 00615910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00615910(int *param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 int param_10,int param_11,uint param_12)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int in_EAX;
  int *piVar5;
  int iVar6;
  uint uVar7;
  float *local_5c;
  int *local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  fVar2 = (float)param_10;
  if (param_10 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_5c = (float *)(0.5 / fVar2);
  fVar2 = (float)param_11;
  if (param_11 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = 0.5 / fVar2;
  iVar1 = *(int *)(in_EAX + 0x3c);
  fVar3 = param_5 * _DAT_0078a0f4 +
          param_5 * 30.0 +
          param_4 * 60.0 +
          param_3 * DAT_007967f8 + param_2 * 40.0 + param_4 * 20.0 + param_3 * 10.0 + param_2 +
          fVar2 + (float)local_5c;
  param_10 = iVar1;
  iVar6 = *(int *)(iVar1 + 4);
  while (iVar6 != 0) {
    if (*(float *)(iVar6 + 0x10) <= fVar3 && fVar3 != *(float *)(iVar6 + 0x10)) {
      iVar6 = *(int *)(iVar6 + 0xc);
    }
    else {
      param_10 = iVar6;
      iVar6 = *(int *)(iVar6 + 8);
    }
  }
  if ((param_10 == iVar1) || (fVar3 < *(float *)(param_10 + 0x10))) {
    param_10 = iVar1;
  }
  if (param_10 == iVar1) {
    local_54 = param_2 - (float)local_5c;
    local_28 = param_5 - fVar2;
    local_50 = param_3 - fVar2;
    local_40 = param_4 - (float)local_5c;
    local_4c = 0xffffffff;
    local_38 = 0xffffffff;
    local_24 = 0xffffffff;
    local_10 = 0xffffffff;
    local_48 = param_6;
    local_20 = param_6;
    local_5c = &local_54;
    local_44 = param_7;
    local_34 = param_8;
    local_30 = param_7;
    local_1c = param_9;
    local_c = param_8;
    local_8 = param_9;
    local_58 = (int *)0x0;
    local_3c = local_50;
    local_2c = local_54;
    local_18 = local_40;
    local_14 = local_28;
    piVar5 = (int *)FUN_0060d810((int *)&local_5c,4,(int *)0x14);
    iVar1 = *piVar5;
    if (iVar1 != *(int *)(in_EAX + 0x38)) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = *(int *)(in_EAX + 0x38);
      *(int *)(in_EAX + 0x38) = *piVar5;
      if (iVar1 != 0) {
        FUN_0056cd30();
      }
    }
    FUN_0059f710();
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 4))(local_5c);
    }
    piVar5 = (int *)FUN_006177c0((int *)(in_EAX + 0x3c));
    iVar1 = *(int *)(in_EAX + 0x38);
    if (iVar1 != *piVar5) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = *piVar5;
      *piVar5 = *(int *)(in_EAX + 0x38);
      if (iVar1 != 0) {
        FUN_0056cd30();
      }
    }
    iVar1 = *(int *)(in_EAX + 0x3c);
    param_10 = iVar1;
    iVar6 = *(int *)(iVar1 + 4);
    while (iVar6 != 0) {
      if (*(float *)(iVar6 + 0x10) <= fVar3 && fVar3 != *(float *)(iVar6 + 0x10)) {
        iVar6 = *(int *)(iVar6 + 0xc);
      }
      else {
        param_10 = iVar6;
        iVar6 = *(int *)(iVar6 + 8);
      }
    }
    if ((param_10 == iVar1) || (fVar3 < *(float *)(param_10 + 0x10))) {
      param_10 = iVar1;
    }
  }
  if (param_1[4] == 0) {
    uVar7 = 0;
  }
  else {
    iVar1 = *(int *)(param_1[4] + 0x1c);
    iVar6 = FUN_005dcac0();
    uVar7 = *(uint *)(iVar6 * 0x2c + 0x1c + *(int *)(iVar1 + 0x34));
  }
  uVar4 = 0;
  if (param_12 != 0xffffffff) {
    uVar7 = param_12 + 1;
    uVar4 = param_12;
  }
  for (; uVar4 < uVar7; uVar4 = uVar4 + 1) {
    piVar5 = (int *)(**(code **)(*DAT_007d472c + 0x60))();
    iVar1 = *piVar5;
    iVar6 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
    if (DAT_007a0e14 != iVar6) {
      piVar5 = *(int **)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + 8) + 0x7a0) + 8);
      (**(code **)(*piVar5 + 0x15c))(piVar5,iVar6);
      DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
    }
    iVar1 = *(int *)(param_10 + 0x14);
    (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 400))
              (*(int **)(DAT_007d472c[0x1e8] + 8),0,*(undefined4 *)(*(int *)(iVar1 + 8) + 8),0,
               *(undefined4 *)(iVar1 + 0x4c));
    DAT_0079e748 = iVar1;
    FUN_005da770((int)param_1,uVar4);
    (**(code **)(*param_1 + 0x3c))();
    (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0x144))
              (*(int **)(DAT_007d472c[0x1e8] + 8),5,0,2);
    _DAT_0079ef84 = _DAT_0079ef84 + 1;
  }
  return;
}

