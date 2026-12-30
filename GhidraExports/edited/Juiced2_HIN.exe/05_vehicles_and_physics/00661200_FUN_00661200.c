// FUN_00661200 at 00661200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00661200(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  double dVar8;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10 [3];
  
  fVar7 = DAT_007688a0;
  iVar3 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar3 + 0x10c) == 0) {
    *(float *)(iVar3 + 0x11c) = *(float *)(iVar3 + 0x30) * DAT_007688a0 * 0.90999997;
    fVar2 = DAT_007688a4;
    *(float *)(*(int *)(param_1 + 0x10) + 0x120) =
         *(float *)(*(int *)(param_1 + 0x10) + 0x30) * DAT_007688a4 * 0.90999997;
    fVar7 = DAT_00768890 * fVar7;
    *(float *)(*(int *)(param_1 + 0x10) + 0x124) =
         *(float *)(*(int *)(param_1 + 0x10) + 0x30) * _DAT_007688a8 * 0.90999997;
    if (fVar7 == 0.0) {
      _DAT_00768ce0 = 0.0;
    }
    else {
      _DAT_00768ce0 = (DAT_0076888c * fVar2) / fVar7;
    }
    *(float *)(*(int *)(*(int *)(param_1 + 0x10) + 0xc) + 0xc) =
         *(float *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 0x50) * DAT_0078b7e0;
    *(float *)(*(int *)(param_1 + 0x10) + 0x128) =
         *(float *)(*(int *)(param_1 + 0x10) + 0x30) * _DAT_007688ac * 350000.0;
    local_20 = 0.0;
    local_1c = 0.0;
    FUN_0066f7b0((int *)(*(int *)(param_1 + 0x10) + 0x110),(int *)&local_18,&local_20);
    iVar3 = *(int *)(param_1 + 0x10);
    iVar4 = *(int *)(iVar3 + 8);
    fVar7 = *(float *)(iVar4 + 0x1c) * *(float *)(iVar4 + 0x18);
    local_20 = *(float *)(iVar3 + 0x128) * *(float *)(iVar4 + 0x44);
    if (fVar7 <= local_20) {
      local_28 = fVar7 / *(float *)(iVar3 + 0x128) + *(float *)(*(int *)(iVar3 + 8) + 0x1c);
      local_24 = fVar7;
      FUN_0066f7b0((int *)(iVar3 + 0x110),(int *)&local_18,&local_28);
      iVar3 = *(int *)(param_1 + 0x10);
      local_28 = *(float *)(*(int *)(iVar3 + 8) + 0x4c);
      local_24 = local_20;
      pfVar5 = &local_28;
    }
    else {
      local_28 = fVar7;
      local_1c = local_20;
      local_20 = local_20 / *(float *)(*(int *)(iVar3 + 8) + 0x18) +
                 *(float *)(*(int *)(iVar3 + 8) + 0x44);
      FUN_0066f7b0((int *)(iVar3 + 0x110),(int *)&local_18,&local_20);
      iVar3 = *(int *)(param_1 + 0x10);
      local_20 = *(float *)(*(int *)(iVar3 + 8) + 0x4c);
      local_1c = local_28;
      pfVar5 = &local_20;
    }
    FUN_0066f7b0((int *)(iVar3 + 0x110),(int *)&local_18,pfVar5);
    if (DAT_007b5b6c != 0) {
      FUN_0056ff50(&DAT_007b5b68,*(int *)(DAT_007b5b68 + 4));
      *(int *)(DAT_007b5b68 + 8) = DAT_007b5b68;
      *(undefined4 *)(DAT_007b5b68 + 4) = 0;
      *(int *)(DAT_007b5b68 + 0xc) = DAT_007b5b68;
      DAT_007b5b6c = 0;
    }
    dVar8 = 0.0;
    FUN_006d3a90();
    dVar8 = (double)((float)dVar8 * -0.28011206 * 0.714);
    FUN_006d3a90();
    fVar6 = FUN_0040100c((float)dVar8 * DAT_00773778);
    local_1c = (float)fVar6;
    local_20 = 0.0;
    FUN_0066f7b0(&DAT_007b5b68,(int *)&local_18,&local_20);
    local_28 = 0.3;
    do {
      local_20 = local_28 * 1.2;
      dVar8 = (double)(local_28 * 0.714);
      FUN_006d3a90();
      dVar8 = (double)((local_20 - (float)dVar8 * 0.28011206) * 0.714);
      FUN_006d3a90();
      fVar6 = FUN_0040100c((float)dVar8 * DAT_00773778);
      local_14 = (float)fVar6;
      local_18 = local_28;
      FUN_0066f7b0(&DAT_007b5b68,local_10,&local_18);
      local_28 = local_28 + 0.3;
    } while (local_28 < 3.1);
    local_28 = 4.0;
    do {
      local_20 = local_28 * 1.2;
      dVar8 = (double)(local_28 * 0.714);
      FUN_006d3a90();
      dVar8 = (double)((local_20 - (float)dVar8 * 0.28011206) * 0.714);
      FUN_006d3a90();
      fVar6 = FUN_0040100c((float)dVar8 * DAT_00773778);
      local_14 = (float)fVar6;
      local_18 = local_28;
      FUN_0066f7b0(&DAT_007b5b68,local_10,&local_18);
      local_28 = local_28 + 1.0;
    } while (local_28 < 15.1);
    dVar8 = 713.9999866485596;
    FUN_006d3a90();
    dVar8 = (double)((DAT_007698f8 - (float)dVar8 * 0.28011206) * 0.714);
    FUN_006d3a90();
    fVar6 = FUN_0040100c((float)dVar8 * DAT_00773778);
    local_14 = (float)fVar6;
    local_18 = 1000.0;
    FUN_0066f7b0(&DAT_007b5b68,local_10,&local_18);
    fVar7 = 0.0;
    DAT_007a0f88 = 0;
    iVar3 = *(int *)(DAT_007b5b68 + 8);
    while (iVar3 != DAT_007b5b68) {
      if (fVar7 < *(float *)(iVar3 + 0x14)) {
        DAT_007a0f88 = *(undefined4 *)(iVar3 + 0x10);
        fVar7 = *(float *)(iVar3 + 0x14);
      }
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar3 = iVar4;
            iVar4 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar4) {
          iVar3 = iVar4;
        }
      }
      else {
        for (iVar1 = *(int *)(iVar4 + 8); iVar3 = iVar4, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
          iVar4 = iVar1;
        }
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10c) = 1;
  }
  return;
}

