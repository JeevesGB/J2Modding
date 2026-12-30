// FUN_004930e2 at 004930e2

void FUN_004930e2(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  void *this;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  double dVar14;
  int iVar15;
  int local_18;
  float local_10;
  float local_c;
  
  FUN_00493087();
  uVar12 = 0;
  bVar8 = false;
  bVar9 = false;
  local_c = 0.0;
  local_10 = 0.0;
  puVar10 = (undefined4 *)FUN_00404687(param_1,0);
  this = (void *)*puVar10;
  if (this != (void *)0x0) {
    FUN_0056f0c0();
  }
  if ((*(int *)((int)this + 0x144) - *(int *)((int)this + 0x140)) / 0x70 != 0) {
    local_18 = 0;
    do {
      iVar15 = *(int *)((int)this + 0x140);
      iVar11 = FUN_00418b74(this,uVar12);
      pfVar1 = (float *)(iVar11 * 0x70 + 0x20 + iVar15);
      fVar3 = *pfVar1;
      fVar4 = pfVar1[2];
      pfVar2 = (float *)(local_18 + 0x20 + iVar15);
      fVar5 = pfVar2[2];
      fVar6 = *pfVar2;
      fVar13 = fVar5 * fVar4 + pfVar2[1] * pfVar1[1] + fVar6 * fVar3;
      if (-1.0 <= fVar13) {
        if (1.0 < fVar13) {
          fVar13 = 1.0;
        }
      }
      else {
        fVar13 = -1.0;
      }
      if (fVar13 < -1.0) {
        fVar13 = -1.0;
      }
      if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
      dVar14 = (double)fVar13;
      FUN_006d40eb();
      bVar7 = fVar4 * fVar6 - fVar5 * fVar3 < 0.0;
      if (((float)dVar14 <= 0.1) || (15000.0 <= local_c)) {
LAB_00493276:
        if (bVar8) {
LAB_0049327c:
          if (0.4 < local_10) {
            if (bVar9 == false) {
              if (2.25 < local_10) {
                iVar15 = 3;
              }
              else if (1.1 < local_10) {
                iVar15 = 2;
              }
              else {
                iVar15 = 1;
              }
            }
            else if (local_10 <= 2.25) {
              if (local_10 <= 1.1) {
                iVar15 = 4;
              }
              else {
                iVar15 = 5;
              }
            }
            else {
              iVar15 = 6;
            }
            FUN_00492fff(param_1,uVar12,iVar15);
          }
        }
        bVar8 = false;
        local_c = 0.0;
        local_10 = 0.0;
      }
      else {
        if ((bVar7 != bVar9) && (bVar8)) goto LAB_0049327c;
        if (uVar12 == (*(int *)((int)this + 0x144) - iVar15) / 0x70) goto LAB_00493276;
        if (!bVar8) {
          bVar8 = true;
          bVar9 = bVar7;
        }
        local_10 = (float)dVar14 + local_10;
        local_c = DAT_00798804 + local_c;
      }
      local_18 = local_18 + 0x70;
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)((*(int *)((int)this + 0x144) - *(int *)((int)this + 0x140)) / 0x70));
  }
  FUN_00499328();
  return;
}

