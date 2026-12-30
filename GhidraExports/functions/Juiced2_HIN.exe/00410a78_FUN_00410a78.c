// FUN_00410a78 at 00410a78

void FUN_00410a78(float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 *puVar3;
  undefined8 *this;
  undefined4 *puVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
  float local_64 [24];
  
  iVar1 = DAT_007a08e8;
  if ((*(int *)(DAT_007992b4 + 0x260) == 0) || (*(int *)(DAT_007a08e8 + 0x3ac) == 0)) {
    bVar5 = DAT_007a08f4 == 0;
    local_64[8] = 0.0;
    local_64[4] = 0.0;
    local_64[9] = 0.0;
    local_64[1] = 0.0;
    local_64[6] = 0.0;
    local_64[2] = 0.0;
    local_64[0xb] = 0.0;
    local_64[7] = 0.0;
    local_64[3] = 0.0;
    local_64[0x14] = 0.0;
    local_64[0x10] = 0.0;
    local_64[0x15] = 0.0;
    local_64[0xd] = 0.0;
    local_64[0x12] = 0.0;
    local_64[0xe] = 0.0;
    local_64[0x17] = 0.0;
    local_64[0x13] = 0.0;
    local_64[0xf] = 0.0;
    local_64[10] = 1.0;
    local_64[5] = 1.0;
    local_64[0] = 1.0;
    local_64[0x16] = 1.0;
    local_64[0x11] = 1.0;
    local_64[0xc] = 1.0;
    *(float *)((int)param_1 + 0x30) = param_2;
    if (bVar5) {
      if (*(int *)((int)param_1 + 4) != 0) {
        iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x3a4) + 0x65c) +
                        *(int *)((int)param_1 + 0x10) * 4);
        FUN_004111d4();
        if (((*(int *)((int)param_1 + 0x408) == 0) && (0.0 < *(float *)(iVar1 + 0x50))) &&
           (fVar7 = *(float *)((int)param_1 + 0x30) / *(float *)(iVar1 + 0x50) +
                    *(float *)((int)param_1 + 0x344), *(float *)((int)param_1 + 0x344) = fVar7,
           1.0 < fVar7)) {
          *(undefined4 *)((int)param_1 + 0x344) = 0x3f800000;
        }
        FUN_0041016d(local_64,local_64 + 0xc);
        FUN_004108af((int)param_1,(int)local_64,*(float *)((int)param_1 + 0x344));
        *(float *)((int)param_1 + 0x128) = local_64[3];
        *(float *)((int)param_1 + 300) = local_64[7];
        *(float *)((int)param_1 + 0x130) = local_64[0xb];
        *(float *)((int)param_1 + 0x138) = local_64[0xf];
        *(float *)((int)param_1 + 0x13c) = local_64[0x13];
        *(float *)((int)param_1 + 0x140) = local_64[0x17];
        if (((*(int *)((int)param_1 + 0x408) == 0) && (0.0 < *(float *)(iVar1 + 0x2c))) &&
           (fVar7 = *(float *)((int)param_1 + 0x30) / *(float *)(iVar1 + 0x2c) +
                    *(float *)((int)param_1 + 0x1d4), *(float *)((int)param_1 + 0x1d4) = fVar7,
           1.0 < fVar7)) {
          *(undefined4 *)((int)param_1 + 0x1d4) = 0x3f800000;
        }
        if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0) {
          FUN_00426119();
        }
        FUN_0040fe48(local_64,local_64 + 0xc);
        this = (undefined8 *)((int)param_1 + 0x1e4);
        FUN_004104b6((int)param_1,extraout_EDX,(int)this,(float)local_64,
                     *(float *)((int)param_1 + 0x1d4));
        *(float *)((int)param_1 + 0x110) = local_64[0xf];
        *(float *)((int)param_1 + 0x114) = local_64[0x13];
        *(float *)((int)param_1 + 0x118) = local_64[0x17];
        FUN_00413ed4((int)param_1);
        FUN_00410e23(this,(int)param_1);
        fVar6 = FUN_0040cd5e(*(float *)((int)param_1 + 0x1d8),*(float *)(iVar1 + 0x24));
        *(float *)((int)param_1 + 0x1dc) =
             (float)((fVar6 + (float10)*(float *)((int)param_1 + 0x478) +
                     (float10)*(float *)((int)param_1 + 0x420)) * (float10)0.008726389);
        FUN_00411216();
        FUN_00412a41(param_1);
        param_2 = *(float *)((int)param_1 + 0x1dc);
        if (*(int *)(DAT_007a08e8 + 0x41c) == 0xb) {
          param_2 = param_2 * 0.75;
        }
        iVar1 = *(int *)((int)param_1 + 0x124);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
          FUN_005b0500(*(void **)(iVar1 + 0x24),param_2,0.0,2);
        }
        *(undefined4 *)((int)param_1 + 0x1c) = 0;
        FUN_005b69d0((undefined8 *)((int)param_1 + 0x348));
        FUN_005b69d0(this);
        puVar3 = (undefined4 *)((int)param_1 + 0x214);
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *(undefined4 *)this;
          this = (undefined8 *)((int)this + 4);
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      DAT_007a08f4 = DAT_007a08f4 + -1;
      puVar3 = (undefined4 *)((int)param_1 + 0x1e4);
      puVar4 = (undefined4 *)((int)param_1 + 0x214);
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar1 = *(int *)((int)param_1 + 0x124);
      puVar3 = &DAT_00779084;
      puVar4 = (undefined4 *)((int)param_1 + 0x1e4);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      *(undefined4 *)((int)param_1 + 0x1dc) = 0x3f000000;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
        FUN_005b0500(*(void **)(iVar1 + 0x24),0x3f000000,0.0,2);
      }
      FUN_005b69d0((undefined8 *)((int)param_1 + 0x1e4));
    }
  }
  return;
}

