// FUN_00605d00 at 00605d00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00605d00(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float *in_EAX;
  ushort in_FPUControlWord;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  float fStack_18;
  float fStack_14;
  undefined8 local_10;
  
  fVar4 = *(float *)this;
  fVar5 = *(float *)((int)this + 4);
  uVar8 = 0;
  fVar6 = *in_EAX;
  fVar7 = in_EAX[1];
  local_30 = local_30 & 0xffffffff00000000;
  local_10 = local_10 & 0xffffffff00000000;
  local_28._0_4_ = fVar4;
  local_28._4_4_ = fVar5;
  local_20._0_4_ = fVar6;
  local_20._4_4_ = fVar7;
  FUN_00606940((float *)&local_30,(float *)&local_10,param_1);
  if (fVar4 < (float)local_30) {
    local_28._0_4_ = (float)local_30;
    fVar4 = (float)local_30;
  }
  if ((float)local_10 < fVar4) {
    local_28._0_4_ = (float)local_10;
  }
  if (fVar5 < local_30._4_4_) {
    local_28._4_4_ = local_30._4_4_;
    fVar5 = local_30._4_4_;
  }
  if (local_10._4_4_ < fVar5) {
    local_28._4_4_ = local_10._4_4_;
  }
  if (fVar6 < (float)local_30) {
    local_20._0_4_ = (float)local_30;
    fVar6 = (float)local_30;
  }
  if ((float)local_10 < fVar6) {
    local_20._0_4_ = (float)local_10;
  }
  if (fVar7 < local_30._4_4_) {
    local_20._4_4_ = local_30._4_4_;
    fVar7 = local_30._4_4_;
  }
  if (local_10._4_4_ < fVar7) {
    local_20._4_4_ = local_10._4_4_;
  }
  fVar4 = ROUND((float)local_28);
  local_30._0_4_ = (float)(longlong)fVar4;
  *(float *)(*(int *)(param_1 + 8) + 0x18) = (float)local_30;
  local_28._0_4_ = (float)(longlong)ROUND(local_28._4_4_);
  iVar1 = (int)(float)local_28;
  *(float *)(*(int *)(param_1 + 8) + 0x1c) = (float)local_28;
  uVar3 = (undefined4)((ulonglong)(longlong)fVar4 >> 0x20);
  local_28 = (longlong)ROUND((float)local_20);
  *(int *)(*(int *)(param_1 + 8) + 0x20) = (int)(float)local_28 - (int)(float)local_30;
  local_30 = CONCAT44(uVar3,(uint)in_FPUControlWord) | 0xc00;
  local_20 = (longlong)ROUND(local_20._4_4_);
  *(int *)(*(int *)(param_1 + 8) + 0x24) = (int)(float)local_20 - iVar1;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = uVar8;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = 0x3f800000;
  if (*(int *)(*(int *)(param_1 + 8) + 0x20) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 1;
    fVar4 = (float)*(int *)(*(int *)(param_1 + 8) + 0x18);
    if (*(int *)(*(int *)(param_1 + 8) + 0x18) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    if ((float)local_10 <= fVar4) {
      local_30 = CONCAT44(uVar3,(uint)in_FPUControlWord) | 0xc00;
      local_20 = (longlong)ROUND((float)local_10 - 1.0);
      *(float *)(*(int *)(param_1 + 8) + 0x18) = (float)local_20;
    }
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x24) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 1;
    iVar1 = *(int *)(param_1 + 8);
    fVar4 = (float)*(int *)(iVar1 + 0x1c);
    if (*(int *)(iVar1 + 0x1c) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    if (local_10._4_4_ <= fVar4) {
      local_30 = CONCAT44(local_30._4_4_,(uint)in_FPUControlWord) | 0xc00;
      local_10 = (ulonglong)ROUND(local_10._4_4_ - 1.0);
      *(float *)(iVar1 + 0x1c) = (float)local_10;
    }
  }
  piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar2 + 0xbc))(piVar2,*(int *)(param_1 + 8) + 0x18);
  piVar2 = *(int **)(param_1 + 8);
  fStack_18 = (float)piVar2[8];
  if (piVar2[8] < 0) {
    fStack_18 = fStack_18 + 4.2949673e+09;
  }
  fStack_18 = 2.0 / fStack_18;
  fStack_14 = (float)piVar2[9];
  if (piVar2[9] < 0) {
    fStack_14 = fStack_14 + 4.2949673e+09;
  }
  fStack_14 = -2.0 / fStack_14;
  local_10 = 0;
  fVar4 = (float)*piVar2;
  if (*piVar2 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)piVar2[6];
  if (piVar2[6] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  local_28._0_4_ = (fVar4 - fVar5) * fStack_18 - 1.0;
  fVar4 = (float)piVar2[1];
  if (piVar2[1] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)piVar2[7];
  if (piVar2[7] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  local_20._0_4_ = 0.0;
  local_20._4_4_ = 1.0;
  local_28._4_4_ = (fVar4 - fVar5) * fStack_14 + 1.0;
  FUN_005d75c0(&fStack_18);
  _DAT_007b1d60 = fStack_18;
  _DAT_007b1d68 = (float)local_10;
  _DAT_007b1d64 = fStack_14;
  _DAT_007b1d6c = local_10._4_4_;
  _DAT_007b1d70 = (float)local_28;
  _DAT_007b1d78 = (float)local_20;
  _DAT_007b1d74 = local_28._4_4_;
  _DAT_007b1d7c = local_20._4_4_;
  return;
}

