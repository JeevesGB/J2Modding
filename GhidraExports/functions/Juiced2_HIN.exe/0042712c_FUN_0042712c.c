// FUN_0042712c at 0042712c

void __thiscall FUN_0042712c(void *this,int param_1,int param_2)

{
  float fVar1;
  void *this_00;
  float fVar2;
  int *piVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int iVar5;
  float10 fVar6;
  ulonglong uVar7;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  int local_c;
  uint local_8;
  
  FUN_00426fad(this,param_1);
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x104);
  piVar3 = FUN_00414bc8(*(int *)(param_1 + 0x104));
  iVar5 = *piVar3;
  local_c = iVar5;
  if (iVar5 != 0) {
    FUN_0056f0c0();
  }
  fVar6 = FUN_0040d723();
  *(float *)(param_1 + 0xac) =
       (float)((float10)0.5 + ((float10)1 - fVar6) * (float10)0.0 + fVar6 * (float10)0.5);
  *(undefined4 *)(param_1 + 0x88) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc0) + 0x270) + 0x2c0);
  uVar7 = FUN_006bc496();
  local_8 = (uint)uVar7;
  piVar3 = *(int **)(iVar5 + 0x14);
  uVar7 = FUN_006bc496();
  iVar5 = (int)uVar7 * 0x70 + *(int *)(*piVar3 + 0x140);
  FUN_0042a2a1(local_8);
  this_00 = extraout_ECX;
  for (; local_8 != 0; local_8 = local_8 - 1) {
    FUN_0045e5fc(this_00,*(int *)(param_1 + 0xc0),&local_1c,&local_3c);
    if (param_2 == 0) {
      local_2c = local_1c - local_3c;
      local_28 = local_18 - local_38;
      local_24 = local_14 - local_34;
      FUN_00418660();
      local_3c = local_2c * DAT_007967f8 + local_3c;
      local_38 = local_28 * DAT_007967f8 + local_38;
      local_34 = local_24 * DAT_007967f8 + local_34;
    }
    else {
      local_2c = local_3c - local_1c;
      local_28 = local_38 - local_18;
      local_24 = local_34 - local_14;
      FUN_00418660();
      local_1c = local_2c * DAT_007967f8 + local_1c;
      local_18 = local_28 * DAT_007967f8 + local_18;
      local_14 = local_24 * DAT_007967f8 + local_14;
    }
    FUN_0042a345();
    iVar5 = FUN_00418f59(iVar5);
    this_00 = extraout_ECX_00;
  }
  FUN_00426f32();
  fVar2 = DAT_00798804;
  iVar4 = FUN_005c1060(*(int **)(param_1 + 0x114));
  iVar5 = DAT_007992a8;
  fVar1 = (float)iVar4;
  if (iVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(param_1 + 0x7c) = fVar1 * fVar2 * 0.01;
  if ((*(int *)(iVar5 + 0x1c) == 0) || (*(int *)(DAT_007a08e8 + 0x3ac) != 0)) {
    fVar6 = FUN_0040d723();
    DAT_00776e98 = (float)(fVar6 * (float10)DAT_007733b0 + ((float10)1 - fVar6) * (float10)-5000.0);
  }
  *(float *)(param_1 + 0x80) = (DAT_00776e98 * 0.01) / *(float *)(param_1 + 0x7c);
  FUN_0056f0d0();
  return;
}

