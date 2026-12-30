// FUN_005122f3 at 005122f3

void FUN_005122f3(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_EDX;
  int unaff_EDI;
  float in_XMM0_Da;
  float fVar7;
  float fVar8;
  uint local_c;
  uint local_8;
  
  if (((*(int *)(DAT_007a08e8 + 0x434) == 0) && (*(int *)(unaff_EDI + 0x28) == 0)) &&
     (FUN_00512126(), in_XMM0_Da < 2.5)) {
    FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
    iVar4 = FUN_004f3270();
    fVar1 = *(float *)(extraout_EDX + 0x50);
    iVar5 = FUN_0056a1a0("Menu",0);
    local_c = 0;
    local_8 = 0;
    if (*(int *)(iVar5 + 0x194) - *(int *)(iVar5 + 400) >> 2 != 0) {
      iVar2 = *(int *)(iVar5 + 0x194);
      iVar3 = *(int *)(iVar5 + 400);
      fVar8 = DAT_00791580;
      do {
        iVar6 = FUN_00553e50(iVar5);
        fVar7 = ABS(*(float *)(iVar6 + 0x10c) - (float)iVar4 * fVar1 * 2.0);
        if (fVar7 < fVar8) {
          local_c = local_8;
          fVar8 = fVar7;
        }
        local_8 = local_8 + 1;
      } while (local_8 < (uint)(iVar2 - iVar3 >> 2));
    }
    FUN_00555530(local_c);
    FUN_00511f92();
  }
  return;
}

