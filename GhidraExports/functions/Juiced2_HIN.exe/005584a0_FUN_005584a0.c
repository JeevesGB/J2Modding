// FUN_005584a0 at 005584a0

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_005584a0(int *param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  local_1c = 0.0;
  if ((param_1[0x55] & 0x400U) == 0) {
    return;
  }
  if (param_1[((uint)param_1[0x19] < (uint)param_1[0x1a]) + 0x17] != 0) {
    return;
  }
  iVar6 = *(int *)(*(int *)(param_1[0xf] + 0xcc) + 0xa0);
  bVar4 = true;
  if (iVar6 != 0) {
    bVar5 = false;
    if ((param_1[0x55] & 0x2000U) == 0) {
LAB_0055851e:
      bVar4 = bVar5;
      bVar5 = false;
    }
    else {
      local_20 = *(float *)(iVar6 + 0xd0);
      if (local_20 != 0.0) {
        InterlockedIncrement
                  ((LONG *)(*(int *)(*(int *)((int)local_20 + 8) + 4) + 0xc + (int)local_20));
        bVar5 = bVar4;
        goto LAB_0055851e;
      }
      bVar5 = true;
    }
    if (bVar4) {
      FUN_0040c61c((int *)&local_20);
    }
    bVar4 = false;
    if (bVar5) {
      FUN_00558c20(param_1,1);
    }
    if ((param_1[0x55] & 0x4000U) == 0) {
LAB_00558596:
      bVar5 = false;
    }
    else {
      bVar4 = true;
      FUN_0042a38b(&local_18,(undefined4 *)(*(int *)(*(int *)(param_1[0xf] + 0xcc) + 0xa0) + 0xd4));
      if (((local_14 - local_18 & 0xfffffffeU) != 0) && (local_18 != 0)) goto LAB_00558596;
      bVar5 = true;
    }
    if ((bVar4) && (local_18 != 0)) {
      FUN_0056e3b0(local_18);
    }
    if (bVar5) {
      FUN_00558d20();
    }
  }
  iVar6 = param_1[0x87];
  if ((iVar6 != 0) && (param_1[0x10] != 0)) {
    uVar8 = *(uint *)(param_1[0x10] + 0x3c);
    if (((uVar8 & 0x300) == 0) && ((uVar8 & 2) == 0)) {
      uVar8 = (uint)(*(uint *)(iVar6 + 100) < *(uint *)(iVar6 + 0x68));
      if (*(uint *)(iVar6 + 100 + uVar8 * 4) < DAT_007698c0) {
        uVar8 = 1 - uVar8;
        *(uint *)(iVar6 + 100 + uVar8 * 4) = DAT_007698c0;
      }
      pfVar1 = (float *)(iVar6 + 0x5c + uVar8 * 4);
      if (pfVar1 != &local_1c) {
        *pfVar1 = 0.0;
      }
    }
    else {
      uVar8 = (uint)(*(uint *)(iVar6 + 100) < *(uint *)(iVar6 + 0x68));
      if (*(uint *)(iVar6 + 100 + uVar8 * 4) < DAT_007698c0) {
        uVar8 = 1 - uVar8;
        *(uint *)(iVar6 + 100 + uVar8 * 4) = DAT_007698c0;
      }
      pfVar1 = (float *)(iVar6 + 0x5c + uVar8 * 4);
      if (pfVar1 != &local_1c) {
        *pfVar1 = 1.4013e-45;
      }
    }
  }
  fVar2 = *(float *)(param_1[0xf] + 0xe8);
  local_20 = *(float *)(param_1[0xf] + 0xdc);
  local_1c = (float)param_1[0x73] * local_20 * fVar2 + 3.0;
  local_20 = local_20 * fVar2;
  (**(code **)(*param_1 + 0x28))();
  uVar9 = FUN_006bc460(extraout_ECX,extraout_EDX);
  param_1[0x8c] = (int)uVar9;
  if ((int)uVar9 < 1) {
    param_1[0x8c] = 1;
  }
  iVar6 = *(int *)(param_1[0xf] + 0x148 + param_1[0x8e] * 4);
  param_1[0x55] = param_1[0x55] & 0xfffffdff;
  iVar3 = param_1[0x71];
  uVar8 = param_1[0x55];
  if ((param_1[0x65] - param_1[100] & 0xfffffffcU) == 0) {
    return;
  }
  param_1[0x72] = 1;
  if (param_1[0x81] == 1) {
    if (iVar6 == 1) {
      param_1[0x72] = -1;
    }
    else if (iVar6 != 2) {
      if (((iVar6 == 5) && (iVar6 = FUN_00553e50((int)param_1), iVar6 != 0)) &&
         ((iVar6 = FUN_00553e50((int)param_1), *(int *)(iVar6 + 0xc) == 0 ||
          (*(int *)(iVar6 + 8) == 0)))) {
        FUN_005520a0(0,0);
      }
      goto switchD_00558760_caseD_5;
    }
  }
  else {
    switch(iVar6) {
    case 3:
      param_1[0x72] = ((uVar8 & 0x80000) != 0) - 1;
      break;
    case 4:
      if ((uVar8 & 0x80000) != 0) goto switchD_00558760_caseD_5;
      break;
    default:
switchD_00558760_caseD_5:
      param_1[0x72] = 0;
      break;
    case 8:
      param_1[0x72] = -(uint)((uVar8 & 0x80000) != 0);
      break;
    case 9:
      if ((uVar8 & 0x80000) == 0) goto switchD_00558760_caseD_5;
    }
  }
  iVar6 = param_1[0x72];
  if (iVar6 == 0) goto LAB_005588a5;
  uVar8 = param_1[0x55];
  local_20 = (float)(param_1[0x71] + iVar6);
  if (((uVar8 & 0x800) == 0) || ((uVar8 & 0x8000000) == 0)) {
LAB_005587f1:
    if ((int)local_20 < 0) goto LAB_005588a5;
  }
  else {
    if ((int)local_20 < 0) {
      local_20 = (float)((param_1[0x65] - param_1[100] >> 2) + -1);
      goto LAB_005587f1;
    }
    if ((int)local_20 < param_1[0x65] - param_1[100] >> 2) goto LAB_005587f1;
    local_20 = 0.0;
  }
  if (param_1[0x65] - param_1[100] >> 2 <= (int)local_20) goto LAB_005588a5;
  uVar7 = uVar8 & 0xfffdffff;
  param_1[0x55] = uVar7;
  param_1[0x71] = (int)local_20;
  if ((iVar6 == -1) && ((int)local_20 < param_1[0x8d])) {
    param_1[0x8d] = (int)local_20;
    uVar7 = uVar7 | 0x40000;
  }
  else {
    if (iVar6 == 1) {
      local_1c = (float)(param_1[0x8d] + param_1[0x8c]);
      fVar2 = (float)(int)local_1c;
      if ((int)local_1c < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (fVar2 < (float)(int)local_20) {
        param_1[0x8d] = (int)local_20 - param_1[0x8c];
        uVar7 = uVar7 | 0x40000;
        goto LAB_0055889f;
      }
    }
    uVar7 = uVar8 & 0xfff9ffff;
  }
LAB_0055889f:
  param_1[0x55] = uVar7;
LAB_005588a5:
  if (iVar3 != param_1[0x71]) {
    FUN_005520a0(0,0);
    param_1[0x55] = param_1[0x55] | 0x200;
    param_1[99] = 0x3f800000;
    FUN_005554d0();
    iVar6 = param_1[0x59];
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x18) = 1;
      *(undefined4 *)(iVar6 + 0x24) = 0x3fc00000;
    }
    FUN_00558c20(param_1,1);
    FUN_00558d20();
  }
  return;
}

