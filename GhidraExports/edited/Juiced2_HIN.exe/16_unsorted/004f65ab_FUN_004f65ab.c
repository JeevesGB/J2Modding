// FUN_004f65ab at 004f65ab

void FUN_004f65ab(void)

{
  short sVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int local_c;
  float local_8;
  
  iVar2 = DAT_007992a4;
  iVar6 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    puVar4 = (undefined4 *)(DAT_007992a4 + 0x84);
    do {
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 0x20;
    } while (iVar6 < *(int *)(iVar2 + 4));
  }
  if (*(int *)(DAT_007992a8 + 0x34) == 0) {
    if (((((*(int *)(DAT_007a08e8 + 0x434) != 0) && (DAT_007a09f4 != 0)) &&
         (iVar6 = *(int *)(DAT_007992a8 + 0x18), iVar6 != 0xc)) && ((iVar6 != 10 && (iVar6 != 0xb)))
        ) && (iVar6 != 2)) {
      iVar6 = *(int *)(*(int *)(DAT_007992a8 + 0x48) + 0x48);
      sVar1 = *(short *)(DAT_007992b4 + 2);
      fVar9 = *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                 *DAT_007992b4 * 4) + 0x24);
      fVar8 = 10000.0;
      local_8 = 1.0;
      if (iVar6 != 0) {
        if (iVar6 == 3) {
          fVar3 = 1.2;
        }
        else {
          fVar3 = 1.0;
          if ((iVar6 != 2) && (fVar3 = local_8, iVar6 == 1)) {
            fVar3 = 0.8;
          }
        }
        local_8 = fVar3;
        local_c = 0;
        if (0 < *(int *)(iVar2 + 4)) {
          pfVar5 = (float *)(iVar2 + 0x84);
          do {
            FUN_0046d197();
            local_c = local_c + 1;
            fVar8 = fVar8 * 100.0 * local_8 * (float)(int)sVar1 * fVar9 * DAT_00795630;
            *pfVar5 = fVar8;
            pfVar5 = pfVar5 + 0x20;
          } while (local_c < *(int *)(iVar2 + 4));
        }
        fVar9 = 10000.0;
        iVar6 = *(int *)(iVar2 + 4);
        if (0 < iVar6) {
          pfVar5 = (float *)(iVar2 + 0x84);
          iVar7 = iVar6;
          do {
            if (*pfVar5 < fVar9) {
              fVar9 = *pfVar5;
            }
            pfVar5 = pfVar5 + 0x20;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        iVar7 = 0;
        if (0 < iVar6) {
          pfVar5 = (float *)(iVar2 + 0x84);
          do {
            *pfVar5 = *pfVar5 - fVar9;
            iVar7 = iVar7 + 1;
            pfVar5 = pfVar5 + 0x20;
          } while (iVar7 < *(int *)(iVar2 + 4));
        }
      }
    }
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(iVar2 + 4)) {
      puVar4 = (undefined4 *)(iVar2 + 0x84);
      do {
        if (*(int *)(puVar4[-0x1b] + 4) != 1) {
          *puVar4 = *(undefined4 *)(DAT_007992b4 + 4);
        }
        iVar6 = iVar6 + 1;
        puVar4 = puVar4 + 0x20;
      } while (iVar6 < *(int *)(iVar2 + 4));
    }
  }
  return;
}

