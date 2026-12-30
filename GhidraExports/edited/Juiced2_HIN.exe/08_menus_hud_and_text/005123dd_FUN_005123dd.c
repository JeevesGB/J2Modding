// FUN_005123dd at 005123dd

void FUN_005123dd(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(DAT_007a08e8 + 0x434) == 0) && (*(int *)(param_1 + 0x28) != 0)) {
    FUN_00512126();
    fVar7 = 2.0;
    if (in_XMM0_Da < 2.0) {
      iVar2 = FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
      iVar3 = FUN_004f3270();
      fVar7 = (float)iVar3 * *(float *)(iVar2 + 0x50) * fVar7;
      iVar3 = FUN_0056a1a0("Menu",0);
      local_c = 3;
      fVar8 = DAT_00791580;
      iVar4 = FUN_00516b31(-1);
      fVar6 = (float)*(int *)(iVar4 + 0x14) * DAT_0078baf0;
      if (fVar6 < fVar7) {
        fVar7 = fVar6;
      }
      local_8 = 0;
      if (*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) >> 2 != 0) {
        iVar4 = *(int *)(iVar3 + 0x194);
        iVar1 = *(int *)(iVar3 + 400);
        do {
          iVar5 = FUN_00553e50(iVar3);
          if ((*(float *)(iVar5 + 0x10c) != -1.0) &&
             (fVar6 = ABS(*(float *)(iVar5 + 0x10c) - fVar7), fVar6 < fVar8)) {
            local_c = local_8;
            fVar8 = fVar6;
          }
          local_8 = local_8 + 1;
        } while (local_8 < (uint)(iVar4 - iVar1 >> 2));
      }
      iVar3 = FUN_00553e50(iVar3);
      fVar7 = *(float *)(iVar3 + 0x10c);
      iVar3 = FUN_004f3270();
      if (*(float *)(iVar2 + 0x48) * (float)iVar3 * 2.4 < fVar7) {
        local_c = 4;
      }
      if (fVar7 < *(float *)(iVar2 + 0x4c) * (float)iVar3 * 0.4) {
        local_c = 4;
      }
      FUN_00555530(local_c);
      FUN_00511fc5();
    }
  }
  return;
}

