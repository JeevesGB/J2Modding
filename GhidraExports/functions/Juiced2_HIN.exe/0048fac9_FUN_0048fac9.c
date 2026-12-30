// FUN_0048fac9 at 0048fac9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_0048fac9(void *this,int param_1)

{
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  int iVar4;
  int *piVar5;
  uint uVar6;
  void *this_00;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *pvVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  ulonglong uVar11;
  uint local_48;
  uint local_44;
  int local_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_10;
  
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x44) == 0) {
    piVar3 = FUN_00414bc8((int)this);
    bVar2 = FUN_0048fdde(*piVar3,1);
    bVar9 = false;
    if (CONCAT31(extraout_var,bVar2) != 0) {
      piVar3 = *(int **)(*piVar3 + 0x14);
      uVar11 = FUN_006bc496();
      iVar8 = (int)uVar11 * 0x70 + *(int *)(*piVar3 + 0x140);
      iVar4 = FUN_00418f1f();
      local_18 = *(float *)(iVar8 + 0x28);
      local_24 = *(float *)(iVar4 + 0x14) - *(float *)(iVar8 + 0x14);
      local_20 = *(float *)(iVar4 + 0x18) - *(float *)(iVar8 + 0x18);
      local_10 = -0.0 - *(float *)(iVar8 + 0x20);
      local_28 = *(float *)(iVar4 + 0x10) - *(float *)(iVar8 + 0x10);
      piVar5 = FUN_004046d7(1);
      pvVar7 = *(void **)(*(int *)(*piVar5 + 8) + 0x140);
      pfVar1 = (float *)(((iVar4 - *(int *)(*piVar3 + 0x140)) / 0x70) * 0x70 + 0x10 + (int)pvVar7);
      bVar9 = (pfVar1[2] - *(float *)(iVar8 + 0x18)) * local_10 +
              (*pfVar1 - *(float *)(iVar8 + 0x10)) * local_18 +
              (pfVar1[1] - *(float *)(iVar8 + 0x14)) * 0.0 <=
              local_20 * local_10 + local_28 * local_18 + local_24 * 0.0;
      local_44 = 0;
      local_48 = 0;
      for (piVar3 = *(int **)(param_1 + 0x1e4); piVar3 != *(int **)(param_1 + 0x1e8);
          piVar3 = piVar3 + 1) {
        piVar5 = (int *)*piVar3;
        fVar10 = (float)piVar5[5];
        if ((fVar10 < 0.0) || (_DAT_0078b76c < fVar10)) break;
        local_40 = 1;
        FUN_0048b23b((void *)*piVar5,&local_30);
        if ((fVar10 < 2.0) || (local_30 < -8.94)) {
          local_40 = 0xb;
        }
        if (1000.0 < (float)piVar5[5] || (float)piVar5[5] == 1000.0) {
          piVar5 = FUN_00414bc8((int)this_00);
          pvVar7 = extraout_ECX_00;
          if (*(int *)(*piVar5 + 0xc) == 1) {
            local_48 = local_48 + local_40;
          }
          else {
            local_44 = local_44 + local_40;
          }
        }
        else {
          fVar10 = *(float *)(param_1 + 0x2b8);
          local_2c = fVar10;
          FUN_0048be37(this_00,*piVar5);
          bVar2 = bVar9;
          if (0.0 < fVar10 - local_2c) {
            bVar2 = !bVar9;
          }
          pvVar7 = extraout_ECX;
          if (bVar2) {
            local_48 = local_48 + 10;
          }
          else {
            local_44 = local_44 + 10;
          }
        }
      }
      piVar3 = *(int **)(param_1 + 0x1e8);
      while (piVar3 != *(int **)(param_1 + 0x1e4)) {
        piVar3 = piVar3 + -1;
        fVar10 = (float)((int *)*piVar3)[5];
        if ((0.0 < fVar10) || (fVar10 < DAT_0078f2a0)) break;
        fVar10 = *(float *)(param_1 + 0x2b8);
        local_2c = fVar10;
        FUN_0048be37(pvVar7,*(int *)*piVar3);
        bVar2 = bVar9;
        if (0.0 < fVar10 - local_2c) {
          bVar2 = !bVar9;
        }
        pvVar7 = extraout_ECX_01;
        if (bVar2) {
          local_48 = local_48 + 10;
        }
        else {
          local_44 = local_44 + 10;
        }
      }
      bVar9 = false;
      if ((DAT_007a09b4 != 0) ||
         (((local_44 != 0 && (local_48 < local_44)) &&
          ((2 < local_44 - local_48 || (uVar6 = _rand(), (uVar6 & 1) != 0)))))) {
        bVar9 = true;
      }
    }
  }
  else {
    bVar9 = DAT_007a09b4 != 0;
  }
  return bVar9;
}

