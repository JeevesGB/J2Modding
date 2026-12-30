// FUN_005a3380 at 005a3380

void FUN_005a3380(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int *piVar2;
  code *pcVar3;
  char *pcVar4;
  float *pfVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint *_Dst;
  int iVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  float10 fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  int *local_b8;
  int *local_b4;
  int local_b0;
  int *local_a8;
  int *local_a4;
  float local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  int *local_88;
  int *local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_30;
  int *local_2c;
  int local_1c;
  int local_18;
  int *local_14;
  undefined2 *local_10;
  undefined2 *local_c;
  int local_8;
  
  local_c8 = *(float *)(param_1 + 0x3c);
  local_a8 = *(int **)(param_1 + 0x4c);
  local_c0 = *(float *)(param_1 + 0x44);
  local_a0 = *(float *)(param_1 + 0x54);
  local_c4 = *(float *)(param_1 + 0x40);
  local_a4 = *(int **)(param_1 + 0x50);
  local_d4 = (int *)(((float)local_a8 + local_c8) * 0.5);
  fVar21 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x3c);
  local_d0 = (int *)((local_c4 + (float)local_a4) * 0.5);
  local_cc = (local_a0 + local_c0) * 0.5;
  fVar23 = *(float *)(param_1 + 0x54) - local_c0;
  fVar22 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40);
  local_b4 = (int *)((float)local_a4 + 60.0);
  local_94 = 0;
  local_98 = 0;
  local_90 = 0;
  fVar20 = FUN_0040d196(fVar21 * fVar21 + fVar23 * fVar23 + fVar22 * fVar22);
  local_d8 = (int *)(float)fVar20;
  pcVar4 = FUN_00570320();
  if (pcVar4 == (char *)0x0) {
    pcVar4 = FUN_00570320();
    if (pcVar4 == (char *)0x0) {
      pcVar4 = FUN_00570320();
      if (pcVar4 == (char *)0x0) {
        pcVar4 = FUN_00570320();
        if (pcVar4 == (char *)0x0) {
          FUN_005a6640(&local_98);
          return;
        }
        local_88 = (int *)local_c8;
        local_84 = (int *)local_c4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_c0;
        FUN_005a6760();
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
        }
        local_88 = local_a8;
        local_84 = (int *)local_c4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_c0;
        FUN_005a6760();
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
        }
        local_88 = (int *)local_c8;
        local_84 = (int *)local_c4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_a0;
        FUN_005a6760();
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
        }
        local_88 = local_a8;
        local_84 = (int *)local_c4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_a0;
        FUN_005a6760();
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
        }
        local_88 = (int *)local_c8;
        local_84 = local_a4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_c0;
        FUN_005a6760();
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
        }
        local_88 = local_a8;
        local_84 = local_a4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_c0;
        FUN_005a6760();
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
        }
        local_88 = (int *)local_c8;
        local_84 = local_a4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_a0;
        FUN_005a6760();
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
        }
        local_88 = local_a8;
        local_84 = local_a4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_a0;
        FUN_005a6760();
        piVar8 = local_b4;
        piVar2 = local_d4;
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
          piVar8 = local_b4;
          piVar2 = local_d4;
        }
      }
      else {
        local_88 = local_d4;
        local_84 = (int *)local_c4;
        local_58 = 0;
        local_5c = 0;
        local_54 = 0;
        local_80 = local_cc;
        FUN_005a6760();
        piVar8 = local_a4;
        piVar2 = local_d4;
        if (local_5c != 0) {
          FUN_0056e3b0(local_5c);
          piVar8 = local_a4;
          piVar2 = local_d4;
        }
      }
    }
    else {
      local_88 = local_d4;
      local_84 = (int *)local_c4;
      local_58 = 0;
      local_5c = 0;
      local_54 = 0;
      local_80 = local_cc;
      FUN_005a6760();
      if (local_5c != 0) {
        FUN_0056e3b0(local_5c);
      }
      local_88 = local_d4;
      piVar8 = local_a4;
      piVar2 = local_88;
    }
  }
  else {
    local_88 = (int *)local_c8;
    local_84 = local_d0;
    local_58 = 0;
    local_5c = 0;
    local_54 = 0;
    local_80 = local_cc;
    FUN_005a6760();
    if (local_5c != 0) {
      FUN_0056e3b0(local_5c);
    }
    local_88 = local_d4;
    local_84 = local_d0;
    local_58 = 0;
    local_5c = 0;
    local_54 = 0;
    local_80 = local_cc;
    FUN_005a6760();
    if (local_5c != 0) {
      FUN_0056e3b0(local_5c);
    }
    local_88 = local_a8;
    piVar8 = local_d0;
    piVar2 = local_88;
  }
  local_88 = piVar2;
  local_58 = 0;
  local_5c = 0;
  local_54 = 0;
  local_80 = local_cc;
  local_84 = piVar8;
  FUN_005a6760();
  if (local_5c != 0) {
    FUN_0056e3b0(local_5c);
  }
  if ((float)local_d8 < 100.0) {
    FUN_005a6640(&local_98);
    return;
  }
  local_c4 = 0.0;
  local_c8 = 0.0;
  local_c0 = 0.0;
  local_b4 = (int *)0x0;
  local_b8 = (int *)0x0;
  local_b0 = 0;
  local_18 = 0;
  if (0 < *(int *)(param_1 + 100)) {
    do {
      local_1c = local_18 * 100 + *(int *)(param_1 + 0x60);
      puVar14 = (undefined2 *)0x0;
      uVar13 = *(uint *)(local_1c + 8);
      iVar11 = 0;
      local_10 = (undefined2 *)0x0;
      local_8 = 0;
      local_c = (undefined2 *)0x0;
      if (*(int *)(local_1c + 0xc) == 0) {
        FUN_005a3020(param_2 + *(int *)(local_1c + 4) * 2,uVar13);
        puVar14 = local_c;
        FUN_004320d2();
      }
      else if (0 < (int)uVar13) {
        puVar12 = (undefined2 *)(param_2 + *(int *)(local_1c + 4) * 2);
        do {
          if (local_c == local_10 + iVar11) {
            uVar9 = ((uint)(iVar11 * 3) >> 1) + 1;
            if (iVar11 == 0) {
              uVar9 = 1;
            }
            FUN_0059f820(uVar9);
            iVar11 = local_8;
          }
          puVar14 = local_c + 1;
          if (local_c != (undefined2 *)0x0) {
            *local_c = *puVar12;
          }
          puVar12 = puVar12 + 1;
          uVar13 = uVar13 - 1;
          local_c = puVar14;
        } while (uVar13 != 0);
      }
      uVar13 = (uint)((int)puVar14 - (int)local_10 >> 1) / 3;
      if (uVar13 < 0x401) {
        local_70 = 0;
        local_74 = 0;
        local_78 = 0;
        local_68 = 0;
        local_30 = 0;
        local_2c = (int *)0x0;
        FUN_005a4570();
        local_80 = (float)(uVar13 * 3);
        local_84 = (int *)((int)local_b4 - (int)local_b8 >> 1);
        local_7c = 1;
        iVar11 = local_b0;
        puVar14 = local_10;
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          if (local_b4 == (int *)((int)local_b8 + iVar11 * 2)) {
            uVar9 = ((uint)(iVar11 * 3) >> 1) + 1;
            if (iVar11 == 0) {
              uVar9 = 1;
            }
            FUN_0059f820(uVar9);
            iVar11 = local_b0;
          }
          piVar8 = (int *)((int)local_b4 + 2);
          if (local_b4 != (int *)0x0) {
            *(undefined2 *)local_b4 = *puVar14;
          }
          if (piVar8 == (int *)((int)local_b8 + iVar11 * 2)) {
            uVar9 = ((uint)(iVar11 * 3) >> 1) + 1;
            if (iVar11 == 0) {
              uVar9 = 1;
            }
            local_b4 = piVar8;
            FUN_0059f820(uVar9);
            iVar11 = local_b0;
            piVar8 = local_b4;
          }
          local_b4 = (int *)((int)piVar8 + 2);
          if (piVar8 != (int *)0x0) {
            *(undefined2 *)piVar8 = puVar14[1];
          }
          if (local_b4 == (int *)((int)local_b8 + iVar11 * 2)) {
            uVar9 = ((uint)(iVar11 * 3) >> 1) + 1;
            if (iVar11 == 0) {
              uVar9 = 1;
            }
            FUN_0059f820(uVar9);
            iVar11 = local_b0;
          }
          if (local_b4 != (int *)0x0) {
            *(undefined2 *)local_b4 = puVar14[2];
          }
          puVar14 = puVar14 + 3;
          local_b4 = (int *)((int)local_b4 + 2);
        }
        if (local_c4 == (float)((int)local_c0 * 100 + (int)local_c8)) {
          uVar13 = ((uint)((int)local_c0 * 3) >> 1) + 1;
          if (local_c0 == 0.0) {
            uVar13 = 1;
          }
          FUN_005a6cc0((int *)&local_c8,uVar13);
        }
        iVar11 = (int)local_c4 + 100;
        bVar18 = local_c4 != 0.0;
        local_c4 = (float)iVar11;
        if (bVar18) {
          FUN_005a6920();
        }
        piVar8 = local_2c;
        if (local_2c != (int *)0x0) {
          puVar10 = (uint *)(local_2c + 1);
          uVar13 = InterlockedDecrement((LONG *)puVar10);
          if ((uVar13 & 0x3fff) == 0) {
            if (0x4000 < (uVar13 & 0x7ffc000)) {
              (**(code **)(*piVar8 + 0xc))();
            }
            LVar6 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar13 = *puVar10;
              pcVar3 = *(code **)(*piVar8 + 8);
              *puVar10 = 0xd0d0d0d0;
              (*pcVar3)(~(uVar13 >> 0x1f) & 1);
            }
          }
        }
        if (local_30 != 0) {
          piVar8 = (int *)(*(int *)(*(int *)(local_30 + 4) + 4) + 4 + local_30);
          puVar10 = (uint *)(piVar8 + 1);
          uVar13 = InterlockedDecrement((LONG *)puVar10);
          if ((uVar13 & 0x3fff) == 0) {
            if (0x4000 < (uVar13 & 0x7ffc000)) {
              (**(code **)(*piVar8 + 0xc))();
            }
            LVar6 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar13 = *puVar10;
              pcVar3 = *(code **)(*piVar8 + 8);
              *puVar10 = 0xd0d0d0d0;
              (*pcVar3)(~(uVar13 >> 0x1f) & 1);
            }
          }
        }
      }
      else {
        FUN_005a3110(&local_98);
        iVar11 = local_18;
        if (uVar13 != 0) {
          iVar15 = 0;
          puVar14 = local_10;
          local_9c = uVar13;
          do {
            puVar12 = local_10;
            puVar1 = (ushort *)((int)puVar14 + iVar15);
            pfVar5 = (float *)((uint)*puVar1 * *(int *)(local_1c + 0x50) +
                              *(int *)(param_3 + iVar11 * 4));
            local_a8 = (int *)*pfVar5;
            iVar16 = iVar15 + 2;
            local_a4 = (int *)pfVar5[1];
            iVar17 = iVar15 + 4;
            local_a0 = pfVar5[2];
            iVar15 = iVar15 + 6;
            FUN_005a3180((float *)&local_a8,*puVar1,*(undefined2 *)((int)local_10 + iVar16),
                         *(undefined2 *)((int)local_10 + iVar17));
            local_9c = local_9c - 1;
            puVar14 = puVar12;
          } while (local_9c != 0);
        }
        local_d4 = (int *)((local_94 - local_98) / 0x3c);
        local_9c = 0;
        if (0 < (int)local_d4) {
          local_14 = (int *)(local_98 + 0x2c);
          do {
            fVar21 = (float)(local_14[1] - *local_14 >> 1);
            if (fVar21 != 0.0) {
              FUN_004320d2();
              local_70 = 0;
              local_74 = 0;
              local_78 = 0;
              local_68 = 0;
              local_30 = 0;
              local_2c = (int *)0x0;
              FUN_005a4570();
              iVar15 = 0;
              local_84 = (int *)((int)local_b4 - (int)local_b8 >> 1);
              local_7c = 1;
              iVar11 = local_b0;
              local_80 = fVar21;
              if (0 < (int)fVar21) {
                do {
                  iVar16 = *local_14;
                  if (local_b4 == (int *)((int)local_b8 + iVar11 * 2)) {
                    uVar13 = ((uint)(iVar11 * 3) >> 1) + 1;
                    if (iVar11 == 0) {
                      uVar13 = 1;
                    }
                    FUN_0059f820(uVar13);
                    iVar11 = local_b0;
                  }
                  puVar14 = (undefined2 *)((int)local_b4 + 2);
                  if (local_b4 != (int *)0x0) {
                    *(undefined2 *)local_b4 = *(undefined2 *)(iVar16 + iVar15 * 2);
                  }
                  iVar15 = iVar15 + 1;
                  local_b4 = (int *)puVar14;
                } while (iVar15 < (int)fVar21);
              }
              if (local_c4 == (float)((int)local_c0 * 100 + (int)local_c8)) {
                uVar13 = ((uint)((int)local_c0 * 3) >> 1) + 1;
                if (local_c0 == 0.0) {
                  uVar13 = 1;
                }
                FUN_005a6cc0((int *)&local_c8,uVar13);
              }
              iVar11 = (int)local_c4 + 100;
              bVar18 = local_c4 != 0.0;
              local_c4 = (float)iVar11;
              if (bVar18) {
                FUN_005a6920();
              }
              piVar8 = local_2c;
              if (local_2c != (int *)0x0) {
                puVar10 = (uint *)(local_2c + 1);
                uVar13 = InterlockedDecrement((LONG *)puVar10);
                if ((uVar13 & 0x3fff) == 0) {
                  if (0x4000 < (uVar13 & 0x7ffc000)) {
                    (**(code **)(*piVar8 + 0xc))();
                  }
                  LVar6 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
                  if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                    uVar13 = *puVar10;
                    pcVar3 = *(code **)(*piVar8 + 8);
                    *puVar10 = 0xd0d0d0d0;
                    (*pcVar3)(~(uVar13 >> 0x1f) & 1);
                  }
                }
              }
              if (local_30 != 0) {
                piVar8 = (int *)(*(int *)(*(int *)(local_30 + 4) + 4) + 4 + local_30);
                puVar10 = (uint *)(piVar8 + 1);
                uVar13 = InterlockedDecrement((LONG *)puVar10);
                if ((uVar13 & 0x3fff) == 0) {
                  if (0x4000 < (uVar13 & 0x7ffc000)) {
                    (**(code **)(*piVar8 + 0xc))();
                  }
                  LVar6 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
                  if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                    uVar13 = *puVar10;
                    pcVar3 = *(code **)(*piVar8 + 8);
                    *puVar10 = 0xd0d0d0d0;
                    (*pcVar3)(~(uVar13 >> 0x1f) & 1);
                  }
                }
              }
            }
            local_14 = local_14 + 0xf;
            local_9c = local_9c + 1;
          } while ((int)local_9c < (int)local_d4);
        }
      }
      puVar14 = local_10;
      if (local_10 != (undefined2 *)0x0) {
        bVar18 = DAT_007a0b9c != 0;
        if (bVar18) {
          EnterCriticalSection(DAT_007abfa0);
        }
        bVar19 = DAT_007a0b9c != 0;
        if (bVar19) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar7 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar7,(int *)&local_d8,(int)puVar14);
        if (bVar19) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_d8 + 0x30))(puVar14);
        local_d8 = (int *)0x0;
        FUN_00574ba0();
        if (bVar18) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(int *)(param_1 + 100));
  }
  uVar13 = ((int)local_c4 - (int)local_c8) / 100;
  if (*(uint *)(param_1 + 100) == uVar13) {
    FUN_004320d2();
  }
  else {
    FUN_004320d2();
    local_d4 = local_b8;
    local_d0 = (int *)0x0;
    piVar8 = FUN_0060c9f0((int *)&local_d8,(int *)&local_d4,(int)local_b4 - (int)local_b8 >> 1);
    iVar11 = *piVar8;
    if (iVar11 != *(int *)(param_1 + 0x5c)) {
      if (iVar11 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 8 + iVar11));
      }
      iVar11 = *(int *)(param_1 + 0x5c);
      *(int *)(param_1 + 0x5c) = *piVar8;
      if (iVar11 != 0) {
        FUN_0056cd30();
      }
    }
    if (local_d8 != (int *)0x0) {
      piVar8 = (int *)(*(int *)(local_d8[1] + 4) + 4 + (int)local_d8);
      uVar9 = InterlockedDecrement(piVar8 + 1);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        FUN_0056f130();
      }
      local_d8 = (int *)0x0;
    }
    if (local_d0 != (int *)0x0) {
      (**(code **)(*local_d0 + 4))(local_d4);
    }
    local_d4 = *(int **)(param_1 + 100);
    local_1c = *(int *)(param_1 + 0x60);
    *(uint *)(param_1 + 100) = uVar13;
    piVar8 = FUN_00571db0();
    uVar9 = -(uint)((int)((ulonglong)uVar13 * 100 >> 0x20) != 0) | (uint)((ulonglong)uVar13 * 100);
    puVar10 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar9) | uVar9 + 4,0x10,0,0,piVar8);
    if (puVar10 == (uint *)0x0) {
      _Dst = (uint *)0x0;
    }
    else {
      *puVar10 = uVar13;
      iVar11 = uVar13 - 1;
      _Dst = puVar10 + 1;
      if (-1 < iVar11) {
        puVar10 = puVar10 + 6;
        do {
          puVar10[0x11] = 0;
          puVar10[1] = 0;
          *puVar10 = 0;
          puVar10[-1] = 0;
          puVar10[3] = 0;
          puVar10[0x12] = 0;
          puVar10 = puVar10 + 0x19;
          iVar11 = iVar11 + -1;
        } while (-1 < iVar11);
      }
    }
    *(uint **)(param_1 + 0x60) = _Dst;
    _memset(_Dst,0,*(int *)(param_1 + 100) * 100);
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 100)) {
      iVar15 = 0;
      do {
        FUN_005a4570();
        iVar16 = *(int *)(iVar15 + *(int *)(param_1 + 0x60));
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar16 + 4) + 4) + 8 + iVar16));
        iVar11 = iVar11 + 1;
        iVar15 = iVar15 + 100;
      } while (iVar11 < *(int *)(param_1 + 100));
    }
    if (local_d4 != (int *)0x0) {
      piVar8 = (int *)(local_1c + 0x58);
      local_d8 = local_d4;
      do {
        piVar2 = (int *)(*(int *)(*(int *)(piVar8[-0x16] + 4) + 4) + 4 + piVar8[-0x16]);
        puVar10 = (uint *)(piVar2 + 1);
        uVar13 = InterlockedDecrement((LONG *)puVar10);
        if ((uVar13 & 0x3fff) == 0) {
          if (0x4000 < (uVar13 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar13 = *puVar10;
            pcVar3 = *(code **)(*piVar2 + 8);
            *puVar10 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar13 >> 0x1f) & 1);
          }
        }
        piVar2 = (int *)piVar8[1];
        if (piVar2 != (int *)0x0) {
          puVar10 = (uint *)(piVar2 + 1);
          uVar13 = InterlockedDecrement((LONG *)puVar10);
          if ((uVar13 & 0x3fff) == 0) {
            if (0x4000 < (uVar13 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            LVar6 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar13 = *puVar10;
              pcVar3 = *(code **)(*piVar2 + 8);
              *puVar10 = 0xd0d0d0d0;
              (*pcVar3)(~(uVar13 >> 0x1f) & 1);
            }
          }
          piVar8[1] = 0;
        }
        iVar11 = *piVar8;
        if (iVar11 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 4 + iVar11);
          puVar10 = (uint *)(piVar2 + 1);
          uVar13 = InterlockedDecrement((LONG *)puVar10);
          if ((uVar13 & 0x3fff) == 0) {
            if (0x4000 < (uVar13 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            LVar6 = InterlockedExchangeAdd((LONG *)puVar10,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar13 = *puVar10;
              pcVar3 = *(code **)(*piVar2 + 8);
              *puVar10 = 0xd0d0d0d0;
              (*pcVar3)(~(uVar13 >> 0x1f) & 1);
            }
          }
          *piVar8 = 0;
        }
        piVar8 = piVar8 + 0x19;
        local_d8 = (int *)((int)local_d8 + -1);
      } while (local_d8 != (int *)0x0);
    }
    if (local_1c != 0) {
      FUN_005a4660(local_1c);
    }
  }
  piVar8 = local_b8;
  if (local_b8 == (int *)0x0) goto LAB_005a44de;
  if (DAT_007a0b9c == 0) {
    bVar18 = false;
LAB_005a4498:
    bVar19 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar18 = true;
    if (DAT_007a0b9c == 0) goto LAB_005a4498;
    EnterCriticalSection(DAT_007abfa0);
    bVar19 = true;
  }
  puVar7 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar7,(int *)&local_d4,(int)piVar8);
  if (bVar19) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*local_d4 + 0x30))(piVar8);
  FUN_00574ba0();
  if (bVar18) {
    LeaveCriticalSection(DAT_007abfa0);
  }
LAB_005a44de:
  FUN_005a67b0((int *)&local_c8);
  FUN_005a6640(&local_98);
  return;
}

