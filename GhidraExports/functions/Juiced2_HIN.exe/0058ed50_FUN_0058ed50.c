// FUN_0058ed50 at 0058ed50

void FUN_0058ed50(void *param_1)

{
  uint *puVar1;
  byte *pbVar2;
  HANDLE hObject;
  bool bVar3;
  short sVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  int local_13c;
  int local_138;
  uint local_130;
  undefined4 local_12c [15];
  undefined4 local_f0;
  undefined4 local_e8;
  undefined2 local_e4;
  undefined4 local_c8 [15];
  undefined4 local_8c;
  undefined4 local_84;
  undefined2 local_80;
  undefined4 local_64 [15];
  undefined4 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  
  iVar5 = *(int *)((int)param_1 + 0x20);
  if (((((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 4)) ||
      ((*(int *)((int)param_1 + 0x30) != 0 || (*(int *)((int)param_1 + 0x38) != 0)))) &&
     (iVar5 = FUN_0057bb80((uint *)(*(int *)((int)param_1 + 0x16c) + 200)), iVar5 != 0)) {
    Ordinal_5254(*(int *)((int)param_1 + 0x16c) + 0x20);
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    DAT_0079c344 = 1;
  }
  iVar5 = *(int *)((int)param_1 + 0x20);
  if (iVar5 == 1) {
    if (*(int *)(*(int *)((int)param_1 + 0x16c) + 0x20) == 0x3e5) goto LAB_0058eee5;
    iVar5 = *(int *)((int)param_1 + 0x16c);
    if (*(int *)(iVar5 + 300) != 0) {
      *(undefined4 *)((int)param_1 + 0x20) = 0;
      if ((*(int *)(iVar5 + 0xe4) != 0) && (*(int *)(iVar5 + 0xec) != 0)) {
        iVar5 = Ordinal_5256(*(undefined4 *)(iVar5 + 0xec),*(undefined4 *)(iVar5 + 0xf0),
                             *(undefined4 *)(iVar5 + 0x124),0,iVar5 + 0x20);
        if (iVar5 == 0x3e5) {
          *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 300) = 0;
          *(undefined4 *)((int)param_1 + 0x20) = 1;
          iVar5 = *(int *)((int)param_1 + 0x16c);
          DVar6 = GetTickCount();
          *(DWORD *)(iVar5 + 0xd0) = DVar6;
          puVar1 = (uint *)(iVar5 + 0xd0);
          uVar10 = *puVar1;
          *puVar1 = *puVar1 + *(uint *)(iVar5 + 200);
          *(undefined4 *)(iVar5 + 0xd4) = 0;
          *(int *)(iVar5 + 0xd4) =
               *(int *)(iVar5 + 0xd4) + *(int *)(iVar5 + 0xcc) +
               (uint)CARRY4(uVar10,*(uint *)(iVar5 + 200));
        }
        else {
          *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xec) = 0;
        }
      }
      if ((*(int *)((int)param_1 + 0x20) == 0) &&
         (*(int *)(*(int *)((int)param_1 + 0x16c) + 0xc0) != 0)) {
        *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xc0) = 0;
        FUN_005862f0(param_1,3,8,0);
      }
      goto LAB_0058eee5;
    }
    if (*(int *)(iVar5 + 0x130) != 0) {
      bVar3 = true;
      local_130 = 0;
      if (**(int **)(iVar5 + 0x168) != 0) {
        fVar14 = 1.0;
        local_13c = 0;
        local_138 = 0;
        do {
          if (local_130 <
              (uint)((*(int *)((int)param_1 + 0x14c) - *(int *)((int)param_1 + 0x148)) / 0x1a0)) {
            pbVar2 = (byte *)(*(int *)(*(int *)((int)param_1 + 0x16c) + 0x168) + 8 + local_138);
            if ((*pbVar2 & 1) == 0) {
              bVar3 = false;
            }
            else if ((*pbVar2 & 2) != 0) {
              fVar13 = fVar14 - (float)*(ushort *)(pbVar2 + 0xe) * 0.0033;
              if (0.0 <= fVar13) {
                if (fVar14 < fVar13) {
                  fVar13 = fVar14;
                }
              }
              else {
                fVar13 = 0.0;
              }
              *(float *)(*(int *)((int)param_1 + 0x148) + 0x134 + local_13c) = fVar13;
              if (((*pbVar2 & 8) != 0) &&
                 ((iVar5 = *(int *)((int)param_1 + 0x148) + local_13c, *(int *)(iVar5 + 0x98) == 0
                  || (iVar5 == -0x9c)))) {
                if (**(int **)(pbVar2 + 8) == 0) {
                  if ((0x3f < *(ushort *)(pbVar2 + 6)) &&
                     (pvVar9 = (void *)(*(ushort *)(pbVar2 + 6) - 0x40), pvVar9 < (void *)0x97)) {
                    FUN_004c1da1(pvVar9,*(int **)(pbVar2 + 8) + 0x10);
                    fVar14 = 1.0;
                  }
                }
                else {
                  local_84 = 0;
                  local_8c = 0;
                  local_80 = 0;
                  puVar11 = local_c8;
                  puVar12 = (undefined4 *)(iVar5 + 0x13c);
                  for (iVar8 = 0x14; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar12 = *puVar11;
                    puVar11 = puVar11 + 1;
                    puVar12 = puVar12 + 1;
                  }
                  FUN_00589ce0((void *)(*(int *)(pbVar2 + 8) + 4),0);
                  if ((0x3f < *(ushort *)(pbVar2 + 6)) &&
                     (pvVar9 = (void *)(*(ushort *)(pbVar2 + 6) - 0x40), pvVar9 < (void *)0x97)) {
                    FUN_004c1da1(pvVar9,(void *)(*(int *)(pbVar2 + 8) + 0x40));
                    fVar14 = 1.0;
                  }
                }
              }
              *(undefined4 *)(local_13c + *(int *)((int)param_1 + 0x148)) = 1;
            }
          }
          local_138 = local_138 + 0x18;
          local_130 = local_130 + 1;
          local_13c = local_13c + 0x1a0;
        } while (local_130 < **(uint **)(*(int *)((int)param_1 + 0x16c) + 0x168));
        if (!bVar3) goto LAB_0058eee5;
      }
      *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0x130) = 0;
      *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0x134) = 1;
      FUN_0058b5e0();
      *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 300) = 1;
      goto LAB_0058eee5;
    }
    if ((*(int *)(iVar5 + 0xe4) != 0) && (sVar4 = Ordinal_1082(iVar5 + 0x20), sVar4 == 0x12)) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xec) = 0;
    }
    iVar5 = FUN_0058b640();
    *(int *)((int)param_1 + 0x40) = iVar5;
    if (iVar5 == 0) {
      FUN_0058c6e0((int)param_1);
      goto LAB_0058eee5;
    }
  }
  else {
    if (iVar5 == 2) {
      if (*(int *)(*(int *)((int)param_1 + 0x16c) + 0x20) != 0x3e5) {
        iVar5 = FUN_0058b640();
        *(int *)((int)param_1 + 0x40) = iVar5;
        iVar5 = (-(uint)(iVar5 != 0) & 0xfffffffd) + 3;
        *(int *)((int)param_1 + 0x20) = iVar5;
        if (iVar5 == 3) {
          *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xc0) = 0;
          local_e8 = 0;
          local_f0 = 0;
          local_e4 = 0;
          puVar11 = local_12c;
          puVar12 = (undefined4 *)((int)param_1 + 0xe0);
          for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
          FUN_00589ce0((void *)(*(int *)((int)param_1 + 0x16c) + 0x3c),
                       *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0x80));
        }
        else {
          FUN_00586340(3,8);
        }
      }
      goto LAB_0058eee5;
    }
    if (iVar5 == 4) {
      if (*(int *)(*(int *)((int)param_1 + 0x16c) + 0x20) != 0x3e5) {
        uVar7 = FUN_0058b640();
        *(undefined4 *)((int)param_1 + 0x40) = uVar7;
        *(undefined4 *)((int)param_1 + 0x20) = 0;
        CloseHandle(*(HANDLE *)(*(int *)((int)param_1 + 0x16c) + 0x80));
        *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0x80) = 0;
      }
      goto LAB_0058eee5;
    }
    if ((((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 4)) ||
       (((*(int *)((int)param_1 + 0x30) != 0 || (*(int *)((int)param_1 + 0x38) != 0)) ||
        ((iVar5 = *(int *)((int)param_1 + 0x16c), *(int *)(iVar5 + 0xc4) == 0 ||
         (*(int *)(iVar5 + 0x8c) != 0)))))) goto LAB_0058eee5;
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0xc0) = 0;
    *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xc4) = 0;
    *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0xb4) = 0;
    FUN_0058c3c0();
    Ordinal_69((int)param_1 + 0xe0,0,0,0,0x10);
    iVar5 = *(int *)((int)param_1 + 0x16c);
    *(undefined8 *)(iVar5 + 0x20) = 0;
    *(undefined8 *)(iVar5 + 0x28) = 0;
    *(undefined8 *)(iVar5 + 0x30) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    iVar5 = *(int *)((int)param_1 + 0x16c);
    if (*(int *)(iVar5 + 0xe4) == 0) {
      iVar5 = Ordinal_5330(*(undefined4 *)(iVar5 + 0x80),iVar5 + 0x20);
    }
    else {
      iVar5 = Ordinal_5231(0,0);
      Ordinal_56((int)param_1 + 0xe0);
    }
    if ((iVar5 == 0x3e5) || (iVar5 == 0)) {
      iVar5 = *(int *)((int)param_1 + 0x16c);
      *(undefined4 *)((int)param_1 + 0x20) = 4;
      DVar6 = GetTickCount();
      *(DWORD *)(iVar5 + 0xd0) = DVar6;
      puVar1 = (uint *)(iVar5 + 0xd0);
      uVar10 = *puVar1;
      *puVar1 = *puVar1 + *(uint *)(iVar5 + 200);
      *(undefined4 *)(iVar5 + 0xd4) = 0;
      *(int *)(iVar5 + 0xd4) =
           *(int *)(iVar5 + 0xd4) + *(int *)(iVar5 + 0xcc) +
           (uint)CARRY4(uVar10,*(uint *)(iVar5 + 200));
      goto LAB_0058eee5;
    }
    hObject = *(HANDLE *)(*(int *)((int)param_1 + 0x16c) + 0x80);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
      *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0x80) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x40) = 1;
  }
  *(undefined4 *)((int)param_1 + 0x20) = 0;
LAB_0058eee5:
  FUN_0058bcd0(*(uint *)((int)param_1 + 0x16c));
  if ((*(int *)((int)param_1 + 0x28) != 0) &&
     (*(int *)(*(int *)((int)param_1 + 0x16c) + 0x20) != 0x3e5)) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    iVar5 = FUN_0058b640();
    *(int *)((int)param_1 + 0x40) = iVar5;
    if (iVar5 == 0) {
      local_20 = 0;
      local_28 = 0;
      local_1c = 0;
      puVar11 = local_64;
      puVar12 = (undefined4 *)((int)param_1 + 0xe0);
      for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      FUN_00589ce0((void *)(*(int *)((int)param_1 + 0x16c) + 0x3c),
                   *(undefined4 *)(*(int *)((int)param_1 + 0x16c) + 0x80));
      *(undefined4 *)((int)param_1 + 0x2c) = 1;
    }
  }
  uVar10 = 0;
  if ((int)(DAT_007adc70 - DAT_007adc6c) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(DAT_007adc6c + uVar10 * 4) + 0x14) != 0x3e5) {
        iVar5 = *(int *)(DAT_007adc6c + uVar10 * 4) - DAT_007adbd8;
        DAT_007adbe4 = DAT_007adbe4 - 1;
        *(short *)(DAT_007adbe0 + (uint)DAT_007adbe4 * 2) =
             ((short)(iVar5 / 0x30) + (short)(iVar5 >> 0x1f)) -
             (short)((longlong)iVar5 * 0x2aaaaaab >> 0x3f);
        *(undefined4 *)(DAT_007adc6c + uVar10 * 4) = *(undefined4 *)(DAT_007adc70 - 4);
        if (DAT_007adc6c < DAT_007adc70) {
          DAT_007adc70 = DAT_007adc70 - 4;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)((int)(DAT_007adc70 - DAT_007adc6c) >> 2));
  }
  return;
}

