// FUN_00626010 at 00626010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00626010(int param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int *piVar8;
  void *this;
  uint uVar9;
  undefined *puVar10;
  int *piVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  float10 fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int iStack_58;
  uint local_50;
  int local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x800) != 0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
    piVar11 = FUN_006228a0(param_2);
    if (piVar11 != (int *)0x0) {
      if (DAT_007a0ee0 == (int *)0x0) {
        FUN_00620fb0();
      }
      else {
        uVar12 = *(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x1000;
        if (uVar12 != 0) {
          if (DAT_007a0f18 != 0) {
            LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
            return;
          }
          local_48 = 0;
          if (DAT_007a0f24 != 0) {
            local_4c = 0;
            do {
              uVar18 = piVar11[2] - 1U & 1;
              local_50 = 0;
              piVar16 = param_3;
              if (piVar11[uVar18 * 8 + 8] - piVar11[uVar18 * 8 + 7] >> 3 != 0) {
                do {
                  iVar15 = *(int *)(piVar11[uVar18 * 8 + 7] + local_50 * 8);
                  iVar19 = piVar16[0x2c];
                  if (*(uint *)(iVar19 + 0xc4) < DAT_007698c0) {
                    if (*(uint *)(iVar19 + 200) < DAT_007698c0) {
                      uVar18 = (uint)(*(uint *)(iVar19 + 0xc4) < *(uint *)(iVar19 + 200));
                    }
                    else {
                      uVar18 = 0;
                    }
                  }
                  else {
                    uVar18 = 1;
                  }
                  fVar1 = *(float *)(uVar18 * 0x30 + 0xc + iVar19 + 100);
                  iVar19 = uVar18 * 0x30 + iVar19 + 100;
                  fVar2 = *(float *)(iVar19 + 0x1c);
                  fVar3 = *(float *)(iVar19 + 0x2c);
                  FUN_00432078();
                  local_10 = local_10 - fVar1;
                  local_c = local_c - fVar2;
                  local_8 = local_8 - fVar3;
                  if (((*(byte *)(iVar15 + 0x16c) & 4) != 0) ||
                     (fVar20 = FUN_0040d196(local_10 * local_10 + local_8 * local_8 +
                                            local_c * local_c), fVar20 < (float10)_DAT_007a0f1c)) {
                    if ((*(byte *)(iVar15 + 0x16c) & 8) != 0) {
                      _DAT_00781204 = DAT_00781228;
                      DAT_00781214 = DAT_0078122c;
                      DAT_00781224 = DAT_00781230;
                    }
                    fVar1 = *(float *)(iVar15 + 0x164);
                    fVar2 = *(float *)(iVar15 + 0x15c);
                    fVar3 = *(float *)(iVar15 + 0x160);
                    if ((*(uint *)(iVar15 + 0x16c) & 8) == 0) {
                      puVar10 = &DAT_00781264;
                    }
                    else {
                      puVar10 = &DAT_00781234;
                    }
                    pfVar13 = (float *)(puVar10 + local_4c);
                    *(float *)(iVar15 + 0x15c) = *pfVar13 * fVar2;
                    *(float *)(iVar15 + 0x160) = pfVar13[1] * fVar3;
                    *(float *)(iVar15 + 0x164) = pfVar13[2] * fVar1;
                    uVar4 = *(undefined4 *)(iVar15 + 300);
                    uVar5 = *(undefined4 *)(iVar15 + 0x130);
                    uVar6 = *(undefined4 *)(iVar15 + 0x134);
                    fVar7 = *(float *)(iVar15 + 0x138);
                    if ((*(uint *)(iVar15 + 0x16c) & 0x20) != 0) {
                      *(float *)(iVar15 + 300) = *(float *)(iVar15 + 300) * fVar7;
                      *(float *)(iVar15 + 0x130) = fVar7 * *(float *)(iVar15 + 0x130);
                      *(float *)(iVar15 + 0x134) = fVar7 * *(float *)(iVar15 + 0x134);
                      *(float *)(iVar15 + 0x138) = fVar7 * *(float *)(iVar15 + 0x138);
                    }
                    if ((*(byte *)(iVar15 + 0x16c) & 0x10) != 0) {
                      *(float *)(iVar15 + 0x15c) = *(float *)(iVar15 + 0x15c) * 10.0;
                      *(float *)(iVar15 + 0x160) = *(float *)(iVar15 + 0x160) * 0.1;
                    }
                    (**(code **)(*DAT_007a0ee0 + 8))("markUp");
                    iVar15 = *(int *)(*(int *)((*(int *)(iStack_58 + 8) - 1U & 1) * 0x20 + 0x1c +
                                              iStack_58) + (int)piVar11 * 8);
                    if (DAT_007d4978 == 0) {
                      FUN_005f4530();
                      FUN_005f4500(1);
                      FUN_005f4440(7);
                      FUN_005f4490(8);
                      FUN_005f45f0(2);
                      FUN_005f4620(2);
                      FUN_00624b00(iVar15,(int)param_2,0);
                      FUN_005f4530();
                      FUN_005f4500(1);
                      FUN_005f4490(8);
                      FUN_005f4440(8);
                      FUN_005f45f0(2);
                      FUN_005f4620(3);
                      FUN_00624b00(iVar15,(int)param_2,0);
                      piVar16 = param_2;
                    }
                    else {
                      FUN_005f4650(DAT_007d472c);
                      FUN_00624b00(iVar15,(int)piVar16,0);
                    }
                    if ((*(byte *)(iVar15 + 0x16c) & 8) == 0) {
                      (**(code **)(*DAT_007a0ee0 + 8))("fillLightSolid");
                      FUN_005f4650(DAT_007d472c);
                      if (DAT_007d498c == 0) {
                        (**(code **)(*DAT_007a0ee0 + 8))("light");
                      }
                      FUN_00624b00(iVar15,(int)piVar16,0);
                    }
                    else {
                      (**(code **)(*DAT_007a0ee0 + 8))(&DAT_00737dc0);
                      FUN_005f4650(DAT_007d472c);
                      FUN_005f4440(1);
                      iVar19 = 7;
                      if (DAT_007d497c == 0) {
                        iVar19 = 2;
                      }
                      FUN_005f45f0(iVar19);
                      uVar18 = DAT_007df0e0 & 1;
                      *(undefined4 *)(iVar15 + 0x168) = DAT_007954c8;
                      if (uVar18 == 0) {
                        DAT_007df0e0 = DAT_007df0e0 | 1;
                        _DAT_007df0d4 = 0;
                        DAT_007df0d8 = 10.0;
                        DAT_007df0dc = 0.0;
                      }
                      DAT_00781214 = DAT_007df0d8 + DAT_00781214;
                      DAT_00781224 = DAT_007df0dc + DAT_00781224;
                      FUN_00624b00(iVar15,(int)piVar16,1);
                      uVar14 = DAT_007df0e0;
                      DAT_00781214 = DAT_00781214 - DAT_007df0d8;
                      uVar18 = DAT_007df0e0 & 2;
                      DAT_00781224 = DAT_00781224 - DAT_007df0dc;
                      local_4c = *(int *)(iVar15 + 0x164);
                      local_48 = *(uint *)(iVar15 + 0x15c);
                      *(uint *)(iVar15 + 0x160) = local_48;
                      *(uint *)(iVar15 + 0x15c) = local_48;
                      if (uVar18 == 0) {
                        uVar14 = uVar14 | 2;
                        DAT_007df0d0 = DAT_007954c4;
                        DAT_007df0e0 = uVar14;
                      }
                      *(undefined4 *)(iVar15 + 0x168) = DAT_007df0d0;
                      if ((uVar14 & 4) == 0) {
                        DAT_007df0e0 = uVar14 | 4;
                        _DAT_007df0c4 = 0;
                        DAT_007df0c8 = 0.0;
                        DAT_007df0cc = 0.0;
                      }
                      DAT_00781214 = DAT_007df0c8 + DAT_00781214;
                      DAT_00781224 = DAT_007df0cc + DAT_00781224;
                      (**(code **)(*DAT_007a0ee0 + 8))("fillLight");
                      FUN_005f4650(DAT_007d472c);
                      if ((DAT_007d4980 != 0) && (DAT_0079d88c != 2)) {
                        DAT_0079d88c = 2;
                        piVar8 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
                        (**(code **)(*piVar8 + 0xe4))(piVar8,0x17,2);
                      }
                      if (DAT_007d4984 != 0) {
                        (**(code **)(*DAT_007a0ee0 + 8))("fillLightSolid");
                      }
                      if ((DAT_007d4988 != 0) && (DAT_0079d888 != 2)) {
                        DAT_0079d888 = 2;
                        piVar8 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
                        (**(code **)(*piVar8 + 0xe4))(piVar8,0x16,2);
                      }
                      FUN_00624b00(iVar15,(int)piVar16,0);
                      *(undefined4 *)(iVar15 + 0x164) = uStack_44;
                      *(undefined4 *)(iVar15 + 0x160) = uStack_40;
                      *(undefined4 *)(iVar15 + 0x15c) = uStack_40;
                      *(undefined4 *)(iVar15 + 0x168) = DAT_007954c4;
                    }
                    *(float *)(iVar15 + 0x164) = fVar1;
                    *(float *)(iVar15 + 0x15c) = fVar2;
                    *(float *)(iVar15 + 0x160) = fVar3;
                    *(undefined4 *)(iVar15 + 300) = uVar4;
                    *(undefined4 *)(iVar15 + 0x130) = uVar5;
                    *(undefined4 *)(iVar15 + 0x134) = uVar6;
                    *(float *)(iVar15 + 0x138) = fVar7;
                    _DAT_00781204 = 0;
                    DAT_00781214 = 0.0;
                    DAT_00781224 = 0.0;
                  }
                  uVar18 = piVar11[2] - 1U & 1;
                  local_50 = local_50 + 1;
                } while (local_50 < (uint)(piVar11[uVar18 * 8 + 8] - piVar11[uVar18 * 8 + 7] >> 3));
              }
              local_4c = local_4c + 0x10;
              local_48 = local_48 + 1;
            } while (local_48 < DAT_007a0f24);
          }
        }
        FUN_005f4650(DAT_007d472c);
        (**(code **)(*DAT_007a0ee0 + 8))("light");
        uVar18 = piVar11[2] - 1U & 1;
        uVar14 = 0;
        _DAT_007a0f2c = 0;
        if (piVar11[uVar18 * 8 + 8] - piVar11[uVar18 * 8 + 7] >> 3 != 0) {
          do {
            this = *(void **)(piVar11[uVar18 * 8 + 7] + uVar14 * 8);
            if ((*(byte *)((int)this + 0x16c) & 1) == 0) {
              FUN_00624e50(this,(int)this,*(float *)(piVar11[uVar18 * 8 + 7] + uVar14 * 8 + 4));
            }
            uVar18 = piVar11[2] - 1U & 1;
            uVar14 = uVar14 + 1;
          } while (uVar14 < (uint)(piVar11[uVar18 * 8 + 8] - piVar11[uVar18 * 8 + 7] >> 3));
        }
        if (uVar12 != 0) {
          uVar12 = piVar11[2] - 1U & 1;
          uVar18 = 0;
          if (piVar11[uVar12 * 8 + 8] - piVar11[uVar12 * 8 + 7] >> 3 != 0) {
            do {
              FUN_00622170(*(int *)(piVar11[uVar12 * 8 + 7] + uVar18 * 8));
              uVar12 = piVar11[2] - 1U & 1;
              uVar18 = uVar18 + 1;
            } while (uVar18 < (uint)(piVar11[uVar12 * 8 + 8] - piVar11[uVar12 * 8 + 7] >> 3));
          }
          iVar15 = param_3[0x2c];
          if (*(uint *)(iVar15 + 0xc4) < DAT_007698c0) {
            if (*(uint *)(iVar15 + 200) < DAT_007698c0) {
              uVar12 = (uint)(*(uint *)(iVar15 + 0xc4) < *(uint *)(iVar15 + 200));
            }
            else {
              uVar12 = 0;
            }
          }
          else {
            uVar12 = 1;
          }
          fVar1 = *(float *)(uVar12 * 0x30 + 0xc + iVar15 + 100);
          iVar15 = uVar12 * 0x30 + iVar15 + 100;
          fVar2 = *(float *)(iVar15 + 0x1c);
          fVar3 = *(float *)(iVar15 + 0x2c);
          piVar16 = piVar11 + (piVar11[2] - 1U & 1) * 8 + 7;
          uVar18 = 0;
          uVar12 = DAT_007698c0;
          if (piVar16[1] - *piVar16 >> 3 != 0) {
            do {
              iVar15 = *(int *)(*piVar16 + uVar18 * 8);
              if ((*(byte *)(iVar15 + 0x16c) & 1) == 0) {
                iVar19 = iVar15 + 100;
                if (*(uint *)(iVar15 + 0xc4) < uVar12) {
                  if (*(uint *)(iVar15 + 200) < uVar12) {
                    uVar14 = (uint)(*(uint *)(iVar15 + 0xc4) < *(uint *)(iVar15 + 200));
                  }
                  else {
                    uVar14 = 0;
                  }
                }
                else {
                  uVar14 = 1;
                }
                uVar9 = *(uint *)(iVar15 + 200);
                if (*(uint *)(iVar15 + 0xc4) < uVar12) {
                  if (uVar9 < uVar12) {
                    uVar17 = (uint)(*(uint *)(iVar15 + 0xc4) < uVar9);
                  }
                  else {
                    uVar17 = 0;
                  }
                }
                else {
                  uVar17 = 1;
                }
                if (*(uint *)(iVar15 + 0xc4) < uVar12) {
                  if (uVar9 < uVar12) {
                    uVar12 = (uint)(*(uint *)(iVar15 + 0xc4) < uVar9);
                  }
                  else {
                    uVar12 = 0;
                  }
                }
                else {
                  uVar12 = 1;
                }
                fVar21 = fVar1 - *(float *)(uVar14 * 0x30 + 0xc + iVar19);
                fVar22 = fVar2 - *(float *)(uVar17 * 0x30 + 0x1c + iVar19);
                fVar23 = fVar3 - *(float *)(uVar12 * 0x30 + 0x2c + iVar19);
                fVar20 = FUN_0040d196(fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21);
                fVar7 = (float)((float10)1 / (fVar20 + (float10)1.1920929e-07));
                if (*(uint *)(iVar15 + 0xc4) < DAT_007698c0) {
                  if (*(uint *)(iVar15 + 200) < DAT_007698c0) {
                    uVar12 = (uint)(*(uint *)(iVar15 + 0xc4) < *(uint *)(iVar15 + 200));
                  }
                  else {
                    uVar12 = 0;
                  }
                }
                else {
                  uVar12 = 1;
                }
                iVar15 = uVar12 * 0x30;
                uVar12 = DAT_007698c0;
                if (DAT_0078b774 <
                    (-0.0 - *(float *)(iVar15 + 0x28 + iVar19)) * fVar23 * fVar7 +
                    (-0.0 - *(float *)(iVar15 + 0x18 + iVar19)) * fVar22 * fVar7 +
                    (-0.0 - *(float *)(iVar15 + 8 + iVar19)) * fVar21 * fVar7) {
                  FUN_00625d70();
                  uVar12 = DAT_007698c0;
                }
              }
              piVar16 = piVar11 + (piVar11[2] - 1U & 1) * 8 + 7;
              uVar18 = uVar18 + 1;
            } while (uVar18 < (uint)(piVar16[1] - *piVar16 >> 3));
          }
          FUN_006224b0((int)param_3);
        }
      }
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  }
  return;
}

