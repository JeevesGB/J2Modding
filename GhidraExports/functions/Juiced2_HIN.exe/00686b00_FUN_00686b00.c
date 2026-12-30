// FUN_00686b00 at 00686b00

undefined4 FUN_00686b00(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int in_EAX;
  undefined3 extraout_var;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EDI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  iVar2 = *(int *)(unaff_EDI + 0x140);
  if (iVar2 != 0) {
    local_24 = *(float *)(iVar2 + 0x2c) - DAT_007967f8;
    local_20 = *(float *)(iVar2 + 0x30) - DAT_007967f8;
    local_1c = *(float *)(iVar2 + 0x34) - DAT_007967f8;
    local_14 = *(float *)(iVar2 + 0x38) + DAT_007967f8;
    local_10 = *(float *)(iVar2 + 0x3c) + DAT_007967f8;
    local_c = *(float *)(iVar2 + 0x40) + DAT_007967f8;
    cVar3 = FUN_005b0f50(&local_14,&local_24);
    if (CONCAT31(extraout_var,cVar3) != 0) {
      iVar2 = *(int *)(unaff_EDI + 0x140);
      local_14 = *(float *)(iVar2 + 0x38);
      local_20 = *(float *)(iVar2 + 0x3c);
      local_1c = *(float *)(iVar2 + 0x40);
      iVar6 = *(int *)(in_EAX + 0xb0);
      iVar4 = iVar6 + 100;
      if (*(uint *)(iVar6 + 0xc4) < DAT_007698c0) {
        if (*(uint *)(iVar6 + 200) < DAT_007698c0) {
          uVar5 = (uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200));
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 1;
      }
      iVar6 = uVar5 * 0x30;
      fVar8 = *(float *)(iVar6 + 0xc + iVar4);
      fVar10 = *(float *)(iVar6 + 0x1c + iVar4);
      fVar1 = *(float *)(iVar6 + 0x2c + iVar4);
      if (ABS(fVar8 - *(float *)(iVar2 + 0x2c)) < ABS(fVar8 - local_14)) {
        local_14 = *(float *)(iVar2 + 0x2c);
      }
      fVar11 = local_20;
      if (ABS(fVar10 - *(float *)(iVar2 + 0x30)) < ABS(fVar10 - local_20)) {
        fVar11 = *(float *)(iVar2 + 0x30);
      }
      fVar9 = local_1c;
      if (ABS(fVar1 - *(float *)(iVar2 + 0x34)) < ABS(fVar1 - local_1c)) {
        fVar9 = *(float *)(iVar2 + 0x34);
      }
      fVar10 = (fVar1 - fVar9) * (fVar1 - fVar9) + (fVar10 - fVar11) * (fVar10 - fVar11) +
               (fVar8 - local_14) * (fVar8 - local_14);
      fVar7 = FUN_0040d196(fVar10);
      fVar8 = (float)fVar7;
      fVar7 = FUN_0040d196(fVar10);
      if (fVar7 < (float10)fVar8) {
        fVar8 = (float)fVar7;
      }
      fVar8 = fVar8 - *(float *)(unaff_EDI + 0x10);
      if (fVar8 < DAT_007698f8) {
        return 0;
      }
      if (fVar8 < DAT_007687d0) {
        return 1;
      }
    }
  }
  return 2;
}

