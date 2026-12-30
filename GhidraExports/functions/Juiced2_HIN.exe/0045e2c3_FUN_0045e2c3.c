// FUN_0045e2c3 at 0045e2c3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e2c3(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  float fVar7;
  float in_XMM2_Da;
  float *pfVar8;
  undefined4 uVar9;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_1;
  if ((*(int *)(param_1 + 0x2d8) != 0) && (*(int *)(param_1 + 0x2dc) != 0)) {
    if (10.0 <= in_XMM2_Da) {
      fVar7 = 35.0;
      if (in_XMM2_Da <= 35.0) {
        fVar7 = in_XMM2_Da;
      }
    }
    else {
      fVar7 = 10.0;
    }
    iVar3 = (*(int *)(*(int *)(param_1 + 0x2a8) + 0x25c4) << 0x1a) >> 0x1d;
    local_10 = (25.0 - (fVar7 - 10.0)) * DAT_0078baec;
    local_8 = 0;
    local_c = 0;
    param_1 = 0;
    if (iVar3 == 1) {
      uVar1 = *(uint *)(*(int *)(*(int *)(uVar2 + 0x214) + 0x910) + 0x259c);
      uVar4 = uVar1 >> 0x10;
      uVar6 = uVar1 >> 8;
      param_1 = uVar1 & 0xff;
    }
    else {
      if (iVar3 == 2) {
        iVar3 = *(int *)(*(int *)(uVar2 + 0x214) + 0x910);
        local_8 = *(undefined4 *)(iVar3 + 0x259c);
        local_c = *(undefined4 *)(iVar3 + 0x25a0);
        FUN_00408294(*(undefined4 *)(uVar2 + 0x2e0),(byte *)&local_8);
      }
      uVar6 = 0;
      uVar4 = 0;
    }
    fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 10.0;
    if (*(int *)(uVar2 + 0x2e4) == 0) {
      fVar7 = *(float *)(uVar2 + 0x2e0) - fVar7;
      *(float *)(uVar2 + 0x2e0) = fVar7;
      if (fVar7 < 0.0) {
        *(undefined4 *)(uVar2 + 0x2e0) = 0;
        *(undefined4 *)(uVar2 + 0x2e4) = 1;
      }
    }
    else {
      fVar7 = fVar7 + *(float *)(uVar2 + 0x2e0);
      *(float *)(uVar2 + 0x2e0) = fVar7;
      if (1.0 < fVar7) {
        *(undefined4 *)(uVar2 + 0x2e0) = 0x3f800000;
        *(undefined4 *)(uVar2 + 0x2e4) = 0;
      }
    }
    local_1c = (float)(uVar4 & 0xff) * local_10;
    local_18 = (float)(uVar6 & 0xff) * local_10;
    pfVar8 = &local_1c;
    local_14 = (float)param_1 * local_10;
    piVar5 = (int *)FUN_005d43e0("colour");
    FUN_005d3e30(*(int *)(uVar2 + 0x2dc),piVar5,pfVar8);
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    uVar9 = _DAT_0078b758;
    piVar5 = (int *)FUN_005d43e0("lumStrength");
    FUN_005d3fd0(*(int *)(uVar2 + 0x2dc),piVar5,uVar9);
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

