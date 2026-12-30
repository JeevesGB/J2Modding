// FUN_00556790 at 00556790

void FUN_00556790(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = param_1;
  if (*(uint *)(param_1 + 0x23c) <
      (uint)(*(int *)(param_1 + 0x1a4) - *(int *)(param_1 + 0x1a0) >> 2)) {
    fVar4 = *(float *)(*(int *)(param_1 + 0x1a0) + *(uint *)(param_1 + 0x23c) * 4);
  }
  else {
    fVar4 = *(float *)(param_1 + 0x1c0);
  }
  local_38 = fVar4;
  if (fVar4 != 0.0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)((int)fVar4 + 4) + 4) + 8 + (int)fVar4));
  }
  iVar1 = *(int *)(iVar3 + 0x3c);
  param_1 = 0;
  if (fVar4 == 0.0) {
    return;
  }
  local_18 = *(int *)((int)fVar4 + 0x60);
  if (((local_18 != 0) || (*(int *)((int)fVar4 + 100) != 0)) && (*(int *)((int)fVar4 + 0xc) == 1)) {
    fVar9 = *(float *)(iVar3 + 0x1cc);
    local_14 = 0.0;
    local_c = 0.0;
    local_30 = fVar9;
    if (((*(int *)(iVar3 + 0x23c) != *(int *)(iVar3 + 0x1c4)) ||
        ((*(uint *)(iVar3 + 0x154) & 0x2000000) != 0)) && (*(float *)(iVar3 + 0x1d8) != 0.0)) {
      local_30 = *(float *)(iVar3 + 0x1d8);
    }
    uVar5 = *(uint *)(iVar3 + 0x154) >> 0xb & 1;
    if (uVar5 == 0) {
      if (*(int *)(iVar3 + 0x204) == 1) {
        fVar9 = *(float *)(iVar3 + 0xc0);
        fVar7 = *(float *)(iVar1 + 0xe4);
        fVar13 = *(float *)(iVar1 + 0xd8);
        fVar14 = *(float *)(iVar1 + 0xd0);
        fVar8 = local_30 * 0.5 * *(float *)(iVar1 + 0xe8) * *(float *)(iVar1 + 0xdc);
        fVar11 = fVar9 * fVar13 * fVar7 + fVar14 * fVar7;
        fVar12 = *(float *)(iVar3 + 0x25c) - fVar8;
        fVar10 = fVar8;
        local_14 = fVar11;
        local_10 = fVar12;
        FUN_00548dc0(iVar3);
        fVar7 = (fVar8 + fVar9) * fVar7 * fVar13 + fVar7 * fVar14;
        fVar10 = fVar10 + *(float *)(iVar3 + 0x25c);
      }
      else {
        local_38 = *(float *)(iVar3 + 0xc4);
        fVar9 = *(float *)(iVar1 + 0xd4);
        local_34 = fVar9;
        FUN_00542ae0(iVar3);
        local_10 = ((fVar9 * 0.5 + local_38) * *(float *)(iVar1 + 0xdc) + local_34) *
                   *(float *)(iVar1 + 0xe8);
        local_28 = *(float *)(iVar1 + 0xdc);
        fVar9 = *(float *)(iVar1 + 0xe8);
        local_20 = fVar9;
        FUN_00542ae0(iVar3);
        fVar7 = *(float *)(iVar1 + 0xe4) * *(float *)(iVar1 + 0xd8) * local_30 * 0.5;
        fVar10 = local_20 * local_28 * local_30 * 0.5 * 1.3333;
        fVar12 = local_10 - fVar10;
        fVar11 = *(float *)(iVar3 + 600) - fVar7;
        fVar7 = fVar7 + *(float *)(iVar3 + 600);
        fVar10 = fVar10 + ((fVar9 * 0.5 + local_38) * local_28 + local_34) * local_20;
        local_14 = fVar11;
        local_10 = fVar12;
      }
    }
    else {
      if ((3.1415927 < *(float *)(iVar3 + 0x254)) || (*(float *)(iVar3 + 0x254) < -3.1415927)) {
        FUN_0040c61c(&param_1);
        FUN_0040c332((int *)&local_38);
        return;
      }
      fVar10 = *(float *)(iVar3 + 0x250) * *(float *)(iVar1 + 0xe8) * *(float *)(iVar1 + 0xdc) *
               fVar9 * 0.665;
      if (((*(int *)(iVar3 + 0x23c) == *(int *)(iVar3 + 0x1c4)) &&
          ((*(uint *)(iVar3 + 0x154) & 0x10000000) != 0)) || (*(int *)((int)fVar4 + 0x14c) != 0)) {
        fVar9 = *(float *)((int)fVar4 + 0x144);
      }
      else {
        fVar9 = *(float *)((int)fVar4 + 0x148);
      }
      fVar11 = *(float *)(iVar3 + 600) - fVar9 * fVar10;
      fVar12 = *(float *)(iVar3 + 0x25c) - fVar10;
      fVar7 = *(float *)(iVar3 + 600) + fVar9 * fVar10;
      fVar10 = *(float *)(iVar3 + 0x25c) + fVar10;
      local_14 = fVar11;
      local_10 = fVar12;
    }
    iVar1 = *(int *)(iVar3 + 0x40);
    if (iVar1 != 0) {
      fVar11 = *(float *)(iVar1 + 0x2c) + fVar11;
      fVar12 = *(float *)(iVar1 + 0x30) + fVar12;
      fVar7 = *(float *)(iVar1 + 0x2c) + fVar7;
      fVar10 = *(float *)(iVar1 + 0x30) + fVar10;
      local_14 = fVar11;
      local_10 = fVar12;
    }
    local_28 = 0.0;
    local_20 = 0.0;
    local_c = fVar7;
    local_8 = fVar10;
    FUN_00606940(&local_28,&local_20,*param_2);
    local_2c = local_1c - local_24;
    if (((local_20 < fVar11) || (local_1c < fVar12)) || ((fVar7 < local_28 || (fVar10 < local_24))))
    {
      iVar3 = *(int *)(*(int *)((int)fVar4 + 4) + 4);
      goto LAB_00556e3f;
    }
    iVar1 = *(int *)(iVar3 + 0x23c);
    iVar2 = *(int *)(iVar3 + 0x1c4);
    if (((iVar1 == iVar2) && ((*(uint *)(iVar3 + 0x154) & 0x10000000) != 0)) ||
       (*(int *)((int)fVar4 + 0x14c) != 0)) {
      if (*(float *)(iVar3 + 0x268) < 0.0) {
        *(float *)(iVar3 + 0x268) = -0.0 - *(float *)(iVar3 + 0x268);
      }
      FUN_0040c639();
      if ((*(uint *)(iVar3 + 0x154) & 0x2000000) != 0) {
        fVar9 = *(float *)(iVar3 + 0x20c) * local_2c;
        local_10 = fVar9 + local_10;
        local_8 = fVar9 + local_8;
      }
      if (param_1 != 0) {
        uVar5 = *(uint *)((int)fVar4 + 0x138);
        DAT_00780fe0._0_2_ = (short)(uVar5 >> 8) << 8;
        DAT_00780fe0._3_1_ = (undefined1)(uVar5 >> 0x18);
        DAT_00780fe0._0_3_ = CONCAT12((char)(uVar5 >> 0x10),(short)DAT_00780fe0);
        DAT_00780fe0 = CONCAT31(DAT_00780fe0._1_3_,(char)uVar5);
        FUN_00558080(uVar5 >> 0x10,iVar3);
        piVar6 = param_2;
        if (*(char *)((int)fVar4 + 0xa0) == '\0') {
          if ((*(uint *)(iVar3 + 0x154) & 0x100000) == 0) {
            FUN_005ebe40((int)param_2,&param_1,&local_14,&local_c,DAT_00780fe0,DAT_00780fe0,
                         DAT_00780fe0,DAT_00780fe0,*(int *)((int)fVar4 + 0x78),0,0);
            piVar6 = param_2;
          }
          else {
            FUN_005ec810((int)param_2,&param_1,&local_14,&local_c,DAT_00780fe0,DAT_00780fe0,
                         DAT_00780fe0,DAT_00780fe0,*(int *)((int)fVar4 + 0x78));
            piVar6 = param_2;
          }
        }
        else {
          FUN_005ec1b0((void *)((int)fVar4 + 0xa0),(int)param_2,&param_1,&local_14,&local_c,
                       DAT_00780fe0,DAT_00780fe0);
        }
        if (*(int *)((int)fVar4 + 0x104) != 0) {
          uVar5 = *(uint *)((int)fVar4 + 0x13c);
          DAT_00780fe0._0_2_ = (short)(uVar5 >> 8) << 8;
          DAT_00780fe0._3_1_ = (undefined1)(uVar5 >> 0x18);
          DAT_00780fe0._0_3_ = CONCAT12((char)(uVar5 >> 0x10),(short)DAT_00780fe0);
          DAT_00780fe0 = CONCAT31(DAT_00780fe0._1_3_,(char)uVar5);
          FUN_00558080(uVar5 >> 0x10,iVar3);
          if (*(char *)((int)fVar4 + 0xe0) == '\0') {
            if ((*(uint *)(iVar3 + 0x154) & 0x100000) == 0) {
              FUN_005ebe40((int)piVar6,&param_1,&local_14,&local_c,DAT_00780fe0,DAT_00780fe0,
                           DAT_00780fe0,DAT_00780fe0,*(int *)((int)fVar4 + 0x7c),0,0);
            }
            else {
              FUN_005ec810((int)piVar6,&param_1,&local_14,&local_c,DAT_00780fe0,DAT_00780fe0,
                           DAT_00780fe0,DAT_00780fe0,*(int *)((int)fVar4 + 0x7c));
            }
          }
          else {
            FUN_005ec1b0((void *)((int)fVar4 + 0xe0),(int)piVar6,&param_1,&local_14,&local_c,
                         DAT_00780fe0,DAT_00780fe0);
          }
        }
      }
      DAT_00780fe0 = CONCAT13((char)(int)(*(float *)(iVar3 + 0x18c) * 255.0),
                              (undefined3)DAT_00780fe0);
    }
    else {
      if (uVar5 == 0) {
        if (iVar1 < iVar2) {
          local_c = *(float *)(iVar3 + 0x208) * (local_20 - local_28);
          local_14 = fVar11 - local_c;
          local_c = fVar7 - local_c;
LAB_00556ec3:
          fVar9 = *(float *)(iVar3 + 0x20c) * local_2c;
          fVar10 = fVar9 + fVar10;
          fVar12 = fVar9 + fVar12;
        }
        else if (iVar2 < iVar1) {
          local_c = *(float *)(iVar3 + 0x208) * (local_20 - local_28);
          local_14 = local_c + fVar11;
          local_c = local_c + fVar7;
          goto LAB_00556ec3;
        }
        local_10 = *(float *)(iVar3 + 0x1d4) * fVar12;
        local_8 = *(float *)(iVar3 + 0x1d4) * fVar10;
      }
      if (local_18 == 0) goto LAB_00556e31;
      FUN_0040c639();
      DAT_00780fe4 = *(uint *)((int)fVar4 + 0x130);
      FUN_00558080(DAT_00780fe4 >> 8,iVar3);
      piVar6 = param_2;
      if (*(char *)((int)fVar4 + 0x80) == '\0') {
        if ((*(uint *)(iVar3 + 0x154) & 0x100000) == 0) {
          FUN_005ebe40((int)param_2,&param_1,&local_14,&local_c,DAT_00780fe4,DAT_00780fe4,
                       DAT_00780fe4,DAT_00780fe4,*(int *)((int)fVar4 + 0x70),0,0);
          piVar6 = param_2;
        }
        else {
          FUN_005ec810((int)param_2,&param_1,&local_14,&local_c,DAT_00780fe4,DAT_00780fe4,
                       DAT_00780fe4,DAT_00780fe4,*(int *)((int)fVar4 + 0x70));
          piVar6 = param_2;
        }
      }
      else {
        FUN_005ec1b0((void *)((int)fVar4 + 0x80),(int)param_2,&param_1,&local_14,&local_c,
                     DAT_00780fe4,DAT_00780fe4);
      }
      if (*(int *)((int)fVar4 + 0x100) != 0) {
        DAT_00780fe4 = *(uint *)((int)fVar4 + 0x134);
        FUN_00558080(DAT_00780fe4 >> 8,iVar3);
        if (*(char *)((int)fVar4 + 0xc0) == '\0') {
          if ((*(uint *)(iVar3 + 0x154) & 0x100000) == 0) {
            FUN_005ebe40((int)piVar6,&param_1,&local_14,&local_c,DAT_00780fe4,DAT_00780fe4,
                         DAT_00780fe4,DAT_00780fe4,*(int *)((int)fVar4 + 0x74),0,0);
          }
          else {
            FUN_005ec810((int)piVar6,&param_1,&local_14,&local_c,DAT_00780fe4,DAT_00780fe4,
                         DAT_00780fe4,DAT_00780fe4,*(int *)((int)fVar4 + 0x74));
          }
        }
        else {
          FUN_005ec1b0((void *)((int)fVar4 + 0xc0),(int)piVar6,&param_1,&local_14,&local_c,
                       DAT_00780fe4,DAT_00780fe4);
        }
      }
    }
    if (param_1 != 0) {
      piVar6 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1);
      uVar5 = InterlockedDecrement(piVar6 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      param_1 = 0;
    }
  }
LAB_00556e31:
  iVar3 = *(int *)(*(int *)((int)fVar4 + 4) + 4);
LAB_00556e3f:
  piVar6 = (int *)(iVar3 + 4 + (int)fVar4);
  uVar5 = InterlockedDecrement(piVar6 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

