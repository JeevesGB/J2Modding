// FUN_0086e28d at 0086e28d

void FUN_0086e28d(uint param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  float *pfVar18;
  uint uVar19;
  uint uVar20;
  undefined *puVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  int local_34;
  int local_30;
  float local_10;
  float local_c;
  int local_8;
  
  iVar10 = param_1;
  fVar7 = (float)(int)param_6;
  if (*(int *)(param_1 + 0x14c) == 0) {
    *(undefined4 *)(param_1 + 0x14c) = 1;
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x154) = 1;
    *(undefined4 *)(param_1 + 0x158) = 1;
    *(undefined4 *)(param_1 + 0x15c) = 1;
  }
  bVar9 = false;
  local_8 = 0;
  iVar28 = DAT_00abec80;
  if (0 < param_2) {
    do {
      uVar14 = *(uint *)(param_4 + local_8 * 4);
      param_6 = (float *)(param_5 + iVar28 * local_8 * 4);
      fVar2 = *(float *)(param_3 + local_8 * 4);
      fVar3 = -fVar2;
      if (uVar14 < 7) {
        puVar4 = (&PTR_DAT_00a67864)[uVar14];
        iVar13 = *(int *)(&DAT_00a68f78 + uVar14 * 4);
        uVar15 = *(uint *)(&DAT_00a68f58 + uVar14 * 4);
        bVar16 = (byte)*(undefined4 *)(&DAT_00a66464 + uVar14 * 4);
        local_34 = 0;
        uVar20 = (1 << (bVar16 & 0x1f)) - 1;
        puVar21 = puVar4;
        if (0 < iVar13) {
          do {
            do {
              uVar19 = (uint)(*(ushort **)(iVar10 + 0x148))[-1] <<
                       (0x10U - (char)*(undefined4 *)(iVar10 + 0x144) & 0x1f) |
                       (uint)(**(ushort **)(iVar10 + 0x148) >> (*(byte *)(iVar10 + 0x144) & 0x1f));
              uVar26 = uVar19 >> 0xf;
              iVar28 = 0xf;
              while( true ) {
                *(int *)(iVar10 + 0x138) = *(int *)(iVar10 + 0x138) + -1;
                puVar1 = (ushort *)(puVar21 + (uVar26 & 1) * 2);
                uVar11 = (uint)*puVar1;
                iVar17 = iVar28 + -1;
                puVar21 = puVar4 + uVar11 * 2;
                if ((*puVar1 & 1) != 0) break;
                iVar5 = *(int *)(iVar10 + 0x138);
                *(int *)(iVar10 + 0x138) = iVar5 + -1;
                puVar1 = (ushort *)(puVar21 + (uVar19 >> ((byte)iVar17 & 0x1f) & 1) * 2);
                uVar11 = (uint)*puVar1;
                iVar17 = iVar28 + -2;
                puVar21 = puVar4 + uVar11 * 2;
                if ((*puVar1 & 1) != 0) break;
                *(int *)(iVar10 + 0x138) = iVar5 + -2;
                puVar1 = (ushort *)(puVar21 + (uVar19 >> ((byte)iVar17 & 0x1f) & 1) * 2);
                uVar11 = (uint)*puVar1;
                iVar17 = iVar28 + -3;
                puVar21 = puVar4 + uVar11 * 2;
                if ((*puVar1 & 1) != 0) break;
                *(int *)(iVar10 + 0x138) = iVar5 + -3;
                puVar1 = (ushort *)(puVar21 + (uVar19 >> ((byte)iVar17 & 0x1f) & 1) * 2);
                uVar11 = (uint)*puVar1;
                iVar17 = iVar28 + -4;
                uVar26 = uVar19 >> ((byte)iVar17 & 0x1f);
                puVar21 = puVar4 + uVar11 * 2;
                if (((*puVar1 & 1) != 0) || (iVar28 = iVar17, iVar17 < 0)) break;
              }
              piVar25 = (int *)(iVar10 + 0x144);
              *piVar25 = *piVar25 + iVar17 + -0xf;
              if (*piVar25 < 0) {
                *(int *)(iVar10 + 0x140) = (int)**(short **)(iVar10 + 0x148);
                *(short **)(iVar10 + 0x148) = *(short **)(iVar10 + 0x148) + 1;
                *(int *)(iVar10 + 0x144) = *(int *)(iVar10 + 0x144) + 0x10;
              }
            } while (((uVar11 & 1) == 0) && (0 < *(int *)(iVar10 + 0x138)));
            if (*(int *)(iVar10 + 0x138) < 0) {
LAB_0086e689:
              bVar9 = true;
              iVar28 = DAT_00abec80;
              goto LAB_0086e659;
            }
            uVar11 = uVar11 >> 1;
            param_1 = 0xf;
            uVar26 = (uint)(*(ushort **)(iVar10 + 0x148))[-1] <<
                     (0x10U - (char)*(undefined4 *)(iVar10 + 0x144) & 0x1f) |
                     (uint)(**(ushort **)(iVar10 + 0x148) >> (*(byte *)(iVar10 + 0x144) & 0x1f));
            local_10 = *(float *)(&DAT_00a67ee0 + (uVar11 & uVar20) * 4 + uVar14 * 0x38);
            uVar19 = uVar26 >> 0xf;
            if ((uVar15 & 1) != 0) {
              if (local_10 == 0.0) {
                *param_6 = 0.0;
              }
              else {
                fVar8 = fVar2;
                if ((uVar19 & 1) == 0) {
                  fVar8 = fVar3;
                }
                param_1 = 0xe;
                *param_6 = local_10 * fVar8 * fVar7;
              }
              uVar11 = uVar11 >> (bVar16 & 0x1f);
              param_6 = param_6 + 1;
              uVar19 = uVar26 >> (sbyte)param_1;
              local_10 = *(float *)(&DAT_00a67ee0 + (uVar11 & uVar20) * 4 + uVar14 * 0x38);
            }
            uVar12 = uVar15 & 0xfffe;
            if (uVar12 != 0) {
              local_30 = (uVar12 - 1 >> 1) + 1;
              do {
                if (local_10 == 0.0) {
                  local_c = 0.0;
                }
                else {
                  local_c = fVar2;
                  if ((uVar19 & 1) == 0) {
                    local_c = fVar3;
                  }
                  local_c = local_10 * local_c;
                  param_1 = param_1 + -1;
                }
                uVar11 = uVar11 >> (bVar16 & 0x1f);
                local_10 = *(float *)(&DAT_00a67ee0 + (uVar11 & uVar20) * 4 + uVar14 * 0x38);
                if (local_10 == 0.0) {
                  local_10 = 0.0;
                }
                else {
                  fVar8 = fVar2;
                  if ((uVar26 >> ((byte)param_1 & 0x1f) & 1) == 0) {
                    fVar8 = fVar3;
                  }
                  local_10 = local_10 * fVar8;
                  param_1 = param_1 + -1;
                }
                uVar11 = uVar11 >> (bVar16 & 0x1f);
                *param_6 = local_c * fVar7;
                uVar19 = uVar26 >> ((byte)param_1 & 0x1f);
                pfVar18 = param_6 + 2;
                param_6[1] = local_10 * fVar7;
                local_30 = local_30 + -1;
                local_10 = *(float *)(&DAT_00a67ee0 + (uVar11 & uVar20) * 4 + uVar14 * 0x38);
                param_6 = pfVar18;
              } while (local_30 != 0);
            }
            piVar25 = (int *)(iVar10 + 0x144);
            *piVar25 = *piVar25 - (0xf - param_1);
            if (*piVar25 < 0) {
              *(int *)(iVar10 + 0x140) = (int)**(short **)(iVar10 + 0x148);
              *(short **)(iVar10 + 0x148) = *(short **)(iVar10 + 0x148) + 1;
              *(int *)(iVar10 + 0x144) = *(int *)(iVar10 + 0x144) + 0x10;
            }
            piVar25 = (int *)(iVar10 + 0x138);
            *piVar25 = *piVar25 - (0xf - param_1);
            if (*piVar25 < 0) goto LAB_0086e689;
            local_34 = local_34 + 1;
            puVar21 = puVar4;
            iVar28 = DAT_00abec80;
          } while (local_34 < iVar13);
        }
        if (!bVar9) goto LAB_0086e69d;
LAB_0086e659:
        iVar13 = local_8 + 1;
        if (iVar13 < param_2) {
          puVar27 = (undefined4 *)(param_4 + iVar13 * 4);
          for (iVar17 = param_2 - iVar13; iVar28 = DAT_00abec80, iVar17 != 0; iVar17 = iVar17 + -1)
          {
            *puVar27 = 7;
            puVar27 = puVar27 + 1;
          }
        }
        pfVar18 = (float *)(param_5 + iVar28 * local_8 * 4);
LAB_0086e93e:
        fVar2 = fVar2 * 0.70711;
        uVar14 = *(int *)(iVar10 + 0x15c) + *(int *)(iVar10 + 0x150);
        fVar3 = -fVar2;
        if ((uVar14 & 0x8000) != 0) {
          uVar14 = uVar14 + 1;
        }
        *(undefined4 *)(iVar10 + 0x15c) = *(undefined4 *)(iVar10 + 0x158);
        *(undefined4 *)(iVar10 + 0x158) = *(undefined4 *)(iVar10 + 0x154);
        *(undefined4 *)(iVar10 + 0x154) = *(undefined4 *)(iVar10 + 0x150);
        *(uint *)(iVar10 + 0x150) = uVar14;
        uVar15 = uVar14 + *(int *)(iVar10 + 0x15c);
        if ((uVar15 & 0x8000) != 0) {
          uVar15 = uVar15 + 1;
        }
        *(undefined4 *)(iVar10 + 0x15c) = *(undefined4 *)(iVar10 + 0x158);
        *(undefined4 *)(iVar10 + 0x158) = *(undefined4 *)(iVar10 + 0x154);
        *(undefined4 *)(iVar10 + 0x154) = *(undefined4 *)(iVar10 + 0x150);
        *(uint *)(iVar10 + 0x150) = uVar15;
        iVar13 = 5;
        do {
          param_6 = (float *)fVar2;
          if ((uVar14 & 1) == 0) {
            param_6 = (float *)fVar3;
          }
          *pfVar18 = (float)param_6;
          param_6 = (float *)fVar2;
          if ((uVar15 & 1) == 0) {
            param_6 = (float *)fVar3;
          }
          pfVar18[1] = (float)param_6;
          param_6 = (float *)fVar2;
          if ((uVar14 & 2) == 0) {
            param_6 = (float *)fVar3;
          }
          pfVar18[2] = (float)param_6;
          param_6 = (float *)fVar2;
          if ((uVar15 & 2) == 0) {
            param_6 = (float *)fVar3;
          }
          uVar14 = (int)uVar14 >> 2;
          pfVar18[3] = (float)param_6;
          uVar15 = (int)uVar15 >> 2;
          pfVar18 = pfVar18 + 4;
          iVar13 = iVar13 + -1;
          iVar28 = DAT_00abec80;
        } while (iVar13 != 0);
      }
      else {
LAB_0086e69d:
        if ((uVar14 == 5) || (uVar14 == 6)) {
          piVar25 = (int *)(param_5 + iVar28 * local_8 * 4);
          uVar15 = 0;
          if (uVar14 == 6) {
            if (0 < iVar28) {
              iVar28 = (iVar28 - 1U >> 2) + 1;
              do {
                iVar13 = *piVar25;
                piVar22 = piVar25 + 1;
                piVar23 = piVar25 + 2;
                piVar24 = piVar25 + 3;
                piVar25 = piVar25 + 4;
                uVar15 = uVar15 + (iVar13 != 0) + (uint)(*piVar22 != 0) + (uint)(*piVar23 != 0) +
                         (uint)(*piVar24 != 0);
                iVar28 = iVar28 + -1;
              } while (iVar28 != 0);
              if (0x13 < uVar15) {
                uVar15 = 0x13;
              }
            }
            fVar3 = (float)(&DAT_00a678d0)[uVar15];
          }
          else {
            fVar3 = fVar2 * 2.0;
            if (0 < iVar28) {
              pfVar18 = (float *)(piVar25 + 2);
              iVar28 = (iVar28 - 1U >> 2) + 1;
              do {
                iVar13 = iVar28;
                uVar20 = uVar15;
                if ((*piVar25 != 0) && (uVar20 = uVar15 + 1, fVar3 < ABS(pfVar18[-2]))) {
                  uVar20 = uVar15 + 4;
                }
                uVar15 = uVar20;
                if ((piVar25[1] != 0) && (uVar15 = uVar20 + 1, fVar3 < ABS(pfVar18[-1]))) {
                  uVar15 = uVar20 + 4;
                }
                piVar22 = piVar25 + 3;
                uVar20 = uVar15;
                if ((piVar25[2] != 0) && (uVar20 = uVar15 + 1, fVar3 < ABS(*pfVar18))) {
                  uVar20 = uVar15 + 4;
                }
                piVar25 = piVar25 + 4;
                uVar15 = uVar20;
                if ((*piVar22 != 0) && (uVar15 = uVar20 + 1, fVar3 < ABS(pfVar18[1]))) {
                  uVar15 = uVar20 + 4;
                }
                pfVar18 = pfVar18 + 4;
                iVar28 = iVar13 + -1;
              } while (iVar28 != 0);
              if (0x13 < uVar15) {
                uVar15 = iVar13 + 0x12;
              }
            }
            fVar3 = (float)(&DAT_00a67880)[uVar15];
          }
          param_1 = *(int *)(iVar10 + 0x15c) + *(int *)(iVar10 + 0x150);
          fVar3 = fVar3 * fVar2;
          fVar8 = -fVar3;
          if ((param_1 & 0x8000) != 0) {
            param_1 = param_1 + 1;
          }
          *(undefined4 *)(iVar10 + 0x15c) = *(undefined4 *)(iVar10 + 0x158);
          *(undefined4 *)(iVar10 + 0x158) = *(undefined4 *)(iVar10 + 0x154);
          uVar6 = *(undefined4 *)(iVar10 + 0x150);
          *(uint *)(iVar10 + 0x150) = param_1;
          uVar15 = param_1 + *(int *)(iVar10 + 0x15c);
          *(undefined4 *)(iVar10 + 0x154) = uVar6;
          if ((uVar15 & 0x8000) != 0) {
            uVar15 = uVar15 + 1;
          }
          *(undefined4 *)(iVar10 + 0x15c) = *(undefined4 *)(iVar10 + 0x158);
          *(undefined4 *)(iVar10 + 0x158) = *(undefined4 *)(iVar10 + 0x154);
          *(undefined4 *)(iVar10 + 0x154) = *(undefined4 *)(iVar10 + 0x150);
          *(uint *)(iVar10 + 0x150) = uVar15;
          pfVar18 = (float *)(param_5 + DAT_00abec80 * local_8 * 4);
          iVar13 = 5;
          do {
            if (*pfVar18 == 0.0) {
              param_6 = (float *)fVar3;
              if ((param_1 & 1) == 0) {
                param_6 = (float *)fVar8;
              }
              *pfVar18 = (float)param_6;
            }
            if (pfVar18[1] == 0.0) {
              param_6 = (float *)fVar3;
              if ((uVar15 & 1) == 0) {
                param_6 = (float *)fVar8;
              }
              pfVar18[1] = (float)param_6;
            }
            if (pfVar18[2] == 0.0) {
              param_6 = (float *)fVar3;
              if ((param_1 & 2) == 0) {
                param_6 = (float *)fVar8;
              }
              pfVar18[2] = (float)param_6;
            }
            if (pfVar18[3] == 0.0) {
              param_6 = (float *)fVar3;
              if ((uVar15 & 2) == 0) {
                param_6 = (float *)fVar8;
              }
              pfVar18[3] = (float)param_6;
            }
            param_1 = (int)param_1 >> 2;
            uVar15 = (int)uVar15 >> 2;
            pfVar18 = pfVar18 + 4;
            iVar13 = iVar13 + -1;
            iVar28 = DAT_00abec80;
            param_6 = pfVar18;
          } while (iVar13 != 0);
        }
        pfVar18 = param_6;
        if (uVar14 == 7) goto LAB_0086e93e;
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
    if (bVar9) {
      *(undefined4 *)(iVar10 + 0x138) = 0xffffffff;
    }
  }
  return;
}

