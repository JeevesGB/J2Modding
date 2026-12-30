// FUN_00666f00 at 00666f00

void FUN_00666f00(int param_1,int *param_2)

{
  uint *lpAddend;
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  LONG LVar12;
  uint uVar13;
  byte *pbVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int local_8c;
  float local_88;
  int *local_84;
  byte *local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  float local_70;
  byte *local_6c;
  float local_68 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  float local_18;
  float local_14;
  float local_10;
  
  iVar10 = *param_2;
  bVar7 = false;
  if ((*(int *)(iVar10 + 0x14) != 0) && (local_74 = *(int *)(iVar10 + 0x1c), local_74 != -1)) {
    iVar9 = *(int *)(iVar10 + 0xc);
    iVar10 = *(int *)(iVar10 + 0xffc);
    local_68[0] = 0.0;
    local_68[1] = 0.0;
    local_68[2] = 0.0;
    FUN_00401148(local_68);
    fVar17 = *(float *)(iVar10 + 0xb8);
    fVar1 = *(float *)(iVar10 + 0xbc);
    fVar2 = *(float *)(iVar10 + 0xb4);
    iVar10 = iVar9 + 100;
    iVar9 = (uint)(*(uint *)(iVar9 + 0xc4) < *(uint *)(iVar9 + 200)) * 0x30;
    uVar3 = *(undefined8 *)(iVar9 + iVar10);
    local_40 = *(undefined8 *)(iVar9 + 8 + iVar10);
    iVar9 = iVar9 + iVar10;
    uVar4 = *(undefined8 *)(iVar9 + 0x10);
    local_30 = *(undefined8 *)(iVar9 + 0x18);
    uVar5 = *(undefined8 *)(iVar9 + 0x20);
    local_20 = *(undefined8 *)(iVar9 + 0x28);
    local_48._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    local_48._0_4_ = (float)uVar3;
    fVar16 = fVar1 * (float)local_40 + fVar17 * local_48._4_4_ + fVar2 * (float)local_48 +
             local_68[0];
    local_38._0_4_ = (float)uVar4;
    local_28._0_4_ = (float)uVar5;
    local_38._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
    local_28._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
    local_14 = fVar2 * (float)local_38 + fVar1 * (float)local_30 + fVar17 * local_38._4_4_ +
               local_68[1];
    local_10 = fVar2 * (float)local_28 + fVar1 * (float)local_20 + fVar17 * local_28._4_4_ +
               local_68[2];
    local_48 = uVar3;
    local_38 = uVar4;
    local_28 = uVar5;
    local_18 = fVar16;
    FUN_0065a070(*param_2);
    iVar10 = *param_2;
    fVar17 = (float)*(int *)(iVar10 + 0x14);
    if (*(int *)(iVar10 + 0x14) < 0) {
      fVar17 = fVar17 + 4.2949673e+09;
    }
    local_80 = (byte *)(param_1 + 0xbf + local_74 * 8);
    local_7c = (uint)*(byte *)(param_1 + 0xbd + local_74 * 8);
    local_70 = (8.0 / fVar17 - 1.0) * *(float *)(iVar10 + 0xf4c) * 5.0;
    local_70 = local_70 * local_70;
    if (local_7c <= *local_80) {
      pbVar14 = (byte *)(param_1 + 0xbe + local_74 * 8);
      local_8c = local_7c << 4;
      local_6c = pbVar14;
      do {
        local_78 = (uint)*(byte *)(param_1 + 0xbc + local_74 * 8);
        if (local_78 <= *pbVar14) {
          piVar15 = (int *)(param_1 + 0xc0 + (local_8c + local_78) * 8);
          do {
            iVar10 = *piVar15;
            local_84 = piVar15;
            while (iVar10 != 0) {
              fVar17 = fVar16;
              local_98 = piVar15;
              if ((*piVar15 != *param_2) && (*(int *)(*piVar15 + 0x14) != 0)) {
                FUN_00666db0();
                iVar10 = *param_2;
                fVar17 = *(float *)(*(int *)(iVar10 + 0xffc) + 0xc4) +
                         *(float *)(*(int *)(*piVar15 + 0xffc) + 0xc4);
                local_88 = fVar16;
                if (fVar16 - local_70 < fVar17 * fVar17) {
                  if ((*(int *)(iVar10 + 0x28) == *(int *)(iVar10 + 0x14)) &&
                     (uVar13 = 0, *(int *)(iVar10 + 0x28) != 0)) {
                    local_9c = (int *)0x0;
                    do {
                      uVar11 = *(uint *)(*local_98 + 0x14);
                      if (uVar13 < *(uint *)(iVar10 + 0x28)) {
                        piVar15 = *(int **)(iVar10 + 0x2c + (int)local_9c);
                        if ((piVar15 == (int *)0x0) ||
                           (iVar10 = FUN_0056f040((int)piVar15), local_94 = piVar15, iVar10 == 0)) {
                          local_94 = (int *)0x0;
                        }
                      }
                      else {
                        local_94 = (int *)0x0;
                      }
                      if ((uint)local_94[5] < uVar11) {
LAB_0066724d:
                        bVar8 = true;
                      }
                      else {
                        bVar7 = true;
                        iVar10 = *(int *)(*local_98 + 0x14);
                        if (uVar13 < *(uint *)(*param_2 + 0x28)) {
                          piVar15 = *(int **)(*param_2 + 0x2c + (int)local_9c);
                          if ((piVar15 == (int *)0x0) ||
                             (iVar9 = FUN_0056f040((int)piVar15), local_90 = piVar15, iVar9 == 0)) {
                            local_90 = (int *)0x0;
                          }
                        }
                        else {
                          local_90 = (int *)0x0;
                        }
                        if ((iVar10 == local_90[5]) &&
                           (fVar17 = local_68[uVar13], local_88 < fVar17)) goto LAB_0066724d;
                        bVar8 = false;
                      }
                      piVar15 = local_90;
                      if ((bVar7) && (bVar7 = false, local_90 != (int *)0x0)) {
                        uVar11 = InterlockedDecrement(local_90 + 1);
                        if ((uVar11 & 0x3fff) == 0) {
                          if (0x4000 < (uVar11 & 0x7ffc000)) {
                            (**(code **)(*piVar15 + 0xc))();
                          }
                          FUN_0056f130();
                        }
                        local_90 = (int *)0x0;
                      }
                      uVar11 = InterlockedDecrement(local_94 + 1);
                      if ((uVar11 & 0x3fff) == 0) {
                        if (0x4000 < (uVar11 & 0x7ffc000)) {
                          (**(code **)(*local_94 + 0xc))();
                        }
                        FUN_0056f130();
                      }
                      if (bVar8) {
                        iVar10 = *param_2;
                        uVar11 = *(uint *)(iVar10 + 0x28);
                        local_68[uVar13] = local_68[uVar11];
                        if (uVar13 < uVar11) {
                          FUN_00655160((int *)(uVar13 * 0x198 + 0x2c + iVar10),
                                       (int *)(uVar11 * 0x198 + -0x16c + iVar10));
                          FUN_006552c0((int *)(*(int *)(iVar10 + 0x28) * 0x198 + -0x16c + iVar10));
                          *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + -1;
                        }
                        break;
                      }
                      iVar10 = *param_2;
                      local_9c = local_9c + 0x66;
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < *(uint *)(iVar10 + 0x28));
                  }
                  piVar15 = (int *)*local_98;
                  if ((piVar15 == (int *)0x0) || (iVar10 = FUN_0056f040((int)piVar15), iVar10 == 0))
                  {
                    piVar15 = (int *)0x0;
                  }
                  local_9c = piVar15;
                  local_9c = (int *)FUN_00659e00(*param_2,(int *)&local_9c);
                  if (piVar15 != (int *)0x0) {
                    lpAddend = (uint *)(piVar15 + 1);
                    uVar13 = InterlockedDecrement((LONG *)lpAddend);
                    if ((uVar13 & 0x3fff) == 0) {
                      if (0x4000 < (uVar13 & 0x7ffc000)) {
                        (**(code **)(*piVar15 + 0xc))();
                      }
                      LVar12 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
                      if ((LVar12 - 0x4000U & 0x7ffffff) == 0) {
                        uVar13 = *lpAddend;
                        pcVar6 = *(code **)(*piVar15 + 8);
                        *lpAddend = 0xd0d0d0d0;
                        (*pcVar6)(~(uVar13 >> 0x1f) & 1);
                      }
                    }
                  }
                  if (local_9c != (int *)0x0) {
                    local_68[*(int *)(*param_2 + 0x28) + -1] = local_88;
                    fVar17 = local_88;
                  }
                }
              }
              piVar15 = (int *)(*local_98 + 0x20);
              pbVar14 = local_6c;
              fVar16 = fVar17;
              iVar10 = *piVar15;
            }
            local_78 = local_78 + 1;
            piVar15 = local_84 + 2;
          } while (local_78 <= *pbVar14);
        }
        local_8c = local_8c + 0x10;
        local_7c = local_7c + 1;
      } while (local_7c <= *local_80);
    }
  }
  return;
}

