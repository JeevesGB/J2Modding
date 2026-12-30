// FUN_004647da at 004647da

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004647da(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int unaff_EDI;
  bool bVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulonglong uVar15;
  float local_38 [4];
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  char local_5;
  
  iVar6 = *(int *)(*(int *)(*(int *)(unaff_EDI + 8) + 0x1a8) + 0x1078);
  local_c = 0;
  fVar14 = 0.0;
  local_18 = 0.0;
  if ((iVar6 == 1) || (local_1c = DAT_0078f290, iVar6 == 2)) {
    local_1c = 0.5;
  }
  local_14 = (float)(0xfc - unaff_EDI);
  piVar9 = (int *)(unaff_EDI + 0xac);
  local_20 = 5.60519e-45;
  do {
    iVar6 = *(int *)(*(int *)(*(int *)(unaff_EDI + 8) + 0x214) + (int)local_14 + (int)piVar9);
    if (*(int *)(iVar6 + 0x144) == 0) {
LAB_00464888:
      local_5 = '\0';
    }
    else {
      local_10 = *(float *)(*(int *)(*(int *)(unaff_EDI + 8) + 0x1a8) + 0x1004);
      local_c = local_c | 1;
      local_24 = *(float *)(iVar6 + 0xcc);
      if (local_10 != 0.0) {
        FUN_0056f0c0();
        fVar14 = 0.0;
      }
      iVar4 = FUN_0064cf90((int)local_24);
      local_5 = '\x01';
      if (iVar4 == 0) goto LAB_00464888;
    }
    if (((local_c & 1) != 0) && (local_c = local_c & 0xfffffffe, local_10 != 0.0)) {
      FUN_0056f0d0();
      local_10 = 0.0;
      fVar14 = 0.0;
    }
    if (local_5 != '\0') {
      local_18 = local_1c + local_18;
    }
    if (*(int *)(iVar6 + 0x210) != 0) {
      *(int *)(iVar6 + 0x210) = 0;
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 0x18))(0,0x3f800000);
        fVar14 = 0.0;
      }
      if (*(int *)(iVar6 + 0x184) == 10) {
        iVar6 = piVar9[8];
      }
      else {
        iVar6 = piVar9[4];
      }
      *piVar9 = iVar6;
    }
    piVar9 = piVar9 + 1;
    local_20 = (float)((int)local_20 + -1);
  } while (local_20 != 0.0);
  if (*(int *)(*(int *)(unaff_EDI + 8) + 0x27c) != 0) {
    (**(code **)(**(int **)(*(int *)(unaff_EDI + 8) + 0x27c) + 0x3c))(local_18);
    fVar14 = 0.0;
  }
  local_c = 0;
  local_18 = (float)(0xcc - unaff_EDI);
  local_38[0] = fVar14;
  local_38[1] = fVar14;
  local_38[2] = fVar14;
  local_38[3] = fVar14;
  piVar9 = (int *)(unaff_EDI + 0xdc);
  do {
    iVar6 = *(int *)((int)piVar9 + *(int *)(*(int *)(unaff_EDI + 8) + 0x214) + (int)local_18);
    local_28 = iVar6;
    if (((*(int *)(iVar6 + 0x144) == 0) || (*(int *)(*(int *)(unaff_EDI + 8) + 0x2b0) != 0)) ||
       (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xec) != 0)) {
      if ((int *)piVar9[-0xc] != (int *)0x0) {
        (**(code **)(*(int *)piVar9[-0xc] + 0x18))(0,0x3f800000);
        fVar14 = 0.0;
      }
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 0x30))(0);
        fVar14 = 0.0;
      }
      iVar6 = piVar9[0x15];
      if (iVar6 == 0) goto LAB_00464d44;
      *(undefined4 *)(iVar6 + 0x1d8) = 0;
      *(float *)(iVar6 + 0x18c) = fVar14;
      *(float *)(iVar6 + 400) = fVar14;
      (**(code **)(*(int *)piVar9[0x15] + 0x18))(0,0x3f800000);
LAB_00464d41:
      fVar14 = 0.0;
    }
    else {
      fVar12 = *(float *)(iVar6 + 0x178) * 0.5 + *(float *)(iVar6 + 0x170) * 0.2 +
               *(float *)(iVar6 + 0x174);
      local_10 = fVar14;
      if ((fVar14 <= fVar12) && (local_10 = fVar12, 1.0 < fVar12)) {
        local_10 = 1.0;
      }
      local_38[local_c] = local_10;
      if (piVar9[-0xc] != 0) {
        fVar12 = local_10 + (float)piVar9[0x19];
        piVar9[0x19] = (int)fVar12;
        fVar13 = fVar12 * 0.1 - *(float *)(unaff_EDI + 0x18);
        local_14 = fVar14;
        if ((fVar14 <= fVar13) && (local_14 = fVar13, 1.0 < fVar13)) {
          local_14 = 1.0;
        }
        piVar9[0x19] = (int)(fVar12 * 0.95);
        FUN_0049cb53(piVar9[-0xc]);
        (**(code **)(*(int *)piVar9[-0xc] + 0x18))(local_14,*(undefined4 *)(unaff_EDI + 0x90));
        iVar4 = piVar9[-0xc];
        uVar1 = *(undefined4 *)(unaff_EDI + 0x1c);
        uVar2 = *(undefined4 *)(unaff_EDI + 0x20);
        *(undefined4 *)(iVar4 + 0x130) = *(undefined4 *)(unaff_EDI + 0x24);
        fVar14 = 0.0;
        *(undefined4 *)(iVar4 + 0x128) = uVar1;
        *(undefined4 *)(iVar4 + 300) = uVar2;
      }
      if (*piVar9 != 0) {
        fVar14 = (float)(int)local_c;
        if ((int)local_c < 0) {
          fVar14 = fVar14 + 4.2949673e+09;
        }
        local_20 = fVar14 * DAT_007940ec + *(float *)(iVar6 + 0x114) * 3.0 + _DAT_0078b76c;
        fVar11 = FUN_0040d723();
        local_20 = (float)((fVar11 * (float10)0.1 + (float10)0.95) * (float10)local_20);
        if (0.0 <= local_20) {
          fVar14 = 1e+07;
          local_1c = local_20;
          if (1e+07 < local_20) goto LAB_00464b18;
        }
        else {
          fVar14 = 0.0;
LAB_00464b18:
          local_1c = fVar14;
        }
        iVar6 = *(int *)*piVar9;
        uVar15 = FUN_006bc496();
        (**(code **)(iVar6 + 0x34))((int)uVar15);
        (**(code **)(*(int *)*piVar9 + 0x48))(_DAT_00774e54);
        (**(code **)(*(int *)*piVar9 + 0x40))(_DAT_00774e58);
        iVar6 = *(int *)(local_28 + 0x184);
        if (iVar6 == 7) {
          bVar10 = piVar9[8] == 7;
          piVar9[8] = 7;
        }
        else {
          bVar10 = piVar9[8] != 7;
          piVar9[8] = iVar6;
        }
        if (DAT_00774e50 <= local_10) {
          if (bVar10) {
            piVar9[4] = 1;
          }
          else if (iVar6 == 7) {
            if (*(int *)(unaff_EDI + 0x120) - *(int *)(unaff_EDI + 0x11c) >> 3 != 0) {
              iVar6 = *(int *)(unaff_EDI + 0x120);
              iVar4 = *(int *)(unaff_EDI + 0x11c);
              uVar5 = FUN_004010f2();
              uVar5 = uVar5 % (uint)(iVar6 - iVar4 >> 3);
              iVar6 = *(int *)(unaff_EDI + 0x11c);
LAB_00464c9d:
              (**(code **)(*(int *)*piVar9 + 0x18))
                        (*(undefined4 *)(iVar6 + uVar5 * 8),*(undefined4 *)(iVar6 + 4 + uVar5 * 8));
            }
          }
          else if (*(int *)(unaff_EDI + 0x110) - *(int *)(unaff_EDI + 0x10c) >> 3 != 0) {
            iVar6 = *(int *)(unaff_EDI + 0x110);
            iVar4 = *(int *)(unaff_EDI + 0x10c);
            uVar5 = FUN_004010f2();
            uVar5 = uVar5 % (uint)(iVar6 - iVar4 >> 3);
            iVar6 = *(int *)(unaff_EDI + 0x10c);
            goto LAB_00464c9d;
          }
          local_24 = (local_10 - DAT_00774e50) * _DAT_00774e4c;
        }
        else {
          local_24 = 0.0;
          if (piVar9[4] != 0) {
            if (iVar6 == 7) {
              if (*(int *)(unaff_EDI + 0x120) - *(int *)(unaff_EDI + 0x11c) >> 3 != 0) {
                iVar6 = *(int *)(unaff_EDI + 0x120);
                iVar4 = *(int *)(unaff_EDI + 0x11c);
                uVar5 = FUN_004010f2();
                uVar5 = uVar5 % (uint)(iVar6 - iVar4 >> 3);
                iVar6 = *(int *)(unaff_EDI + 0x11c);
LAB_00464c1e:
                (**(code **)(*(int *)*piVar9 + 0x18))
                          (*(undefined4 *)(iVar6 + uVar5 * 8),*(undefined4 *)(iVar6 + 4 + uVar5 * 8)
                          );
              }
            }
            else if (*(int *)(unaff_EDI + 0x110) - *(int *)(unaff_EDI + 0x10c) >> 3 != 0) {
              iVar6 = *(int *)(unaff_EDI + 0x110);
              iVar4 = *(int *)(unaff_EDI + 0x10c);
              uVar5 = FUN_004010f2();
              uVar5 = uVar5 % (uint)(iVar6 - iVar4 >> 3);
              iVar6 = *(int *)(unaff_EDI + 0x10c);
              goto LAB_00464c1e;
            }
            piVar9[4] = 0;
          }
        }
        (**(code **)(*(int *)*piVar9 + 0x30))(local_24);
        goto LAB_00464d41;
      }
    }
LAB_00464d44:
    local_c = local_c + 1;
    piVar9 = piVar9 + 1;
    if (3 < local_c) {
      uVar5 = 0;
      do {
        iVar6 = *(int *)(unaff_EDI + 0x130 + uVar5 * 4);
        if ((iVar6 != 0) &&
           (iVar4 = *(int *)(*(int *)(unaff_EDI + 8) + 0x214),
           *(int *)(*(int *)(iVar4 + 0x1a8 + uVar5 * 4) + 0x144) != 0)) {
          iVar8 = 0;
          if (uVar5 == 0) {
            iVar8 = 1;
          }
          else if (uVar5 == 1) {
            iVar8 = 0;
          }
          else if (uVar5 == 2) {
            iVar8 = 3;
          }
          else if (uVar5 == 3) {
            iVar8 = 2;
          }
          iVar4 = *(int *)(iVar4 + 0x1a8 + iVar8 * 4);
          iVar3 = *(int *)(iVar4 + 0x144);
          if ((iVar3 == 0) || (*(float *)(iVar4 + 0x174) != fVar14)) {
            pfVar7 = local_38 + uVar5;
            fVar12 = (local_38[iVar8] + *pfVar7) * 0.5;
            if (iVar3 == 0) {
              *pfVar7 = *pfVar7 + 0.5;
            }
          }
          else {
            pfVar7 = local_38 + uVar5;
            fVar12 = *pfVar7;
          }
          fVar13 = *pfVar7;
          if ((iVar8 == 0) || (iVar8 == 2)) {
            *(float *)(iVar6 + 0x18c) = fVar12;
            *(float *)(iVar6 + 400) = fVar13;
          }
          else {
            *(float *)(iVar6 + 0x18c) = fVar13;
            *(float *)(iVar6 + 400) = fVar12;
          }
          *(undefined4 *)(iVar6 + 0x1d8) = 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      return;
    }
  } while( true );
}

