// FUN_00432246 at 00432246

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00432246(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  float *pfVar6;
  int iVar7;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_35;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [5];
  
  uVar1 = *(undefined4 *)((int)this + 0x160);
  uVar2 = *(undefined4 *)((int)this + 0x164);
  uVar3 = *(undefined4 *)((int)this + 0x168);
  fVar21 = *(float *)((int)this + 0x16c);
  FUN_00432078();
  FUN_00432078();
  pfVar6 = (float *)FUN_00418660();
  fVar12 = *pfVar6;
  fVar16 = pfVar6[1];
  fVar22 = pfVar6[2];
  iVar7 = *(int *)(DAT_007a08e8 + 0x20);
  fVar13 = *(float *)(iVar7 + 0xe4);
  fVar14 = *(float *)(iVar7 + 0xe8);
  fVar15 = *(float *)(iVar7 + 0xec);
  local_34 = *(float *)(iVar7 + 0xf4);
  local_30 = *(float *)(iVar7 + 0xf8);
  local_2c = *(float *)(iVar7 + 0xfc);
  iVar7 = FUN_0042b75e();
  fVar10 = *(float *)(iVar7 + 8) * fVar12 + *(float *)(iVar7 + 0x28) * fVar22 +
           *(float *)(iVar7 + 0x18) * fVar16;
  fVar11 = 0.0;
  if (0.0 <= fVar10) {
    fVar10 = fVar10 + 0.5;
    if ((0.0 <= fVar10) && (fVar11 = fVar10, 1.0 < fVar10)) {
      fVar11 = 1.0;
    }
    fVar21 = fVar21 * fVar11;
    fVar11 = fVar11 * _DAT_0078a0f4;
    FUN_005f7410();
    FUN_005b1140(param_1,local_18,*(int **)(DAT_007a08e8 + 0x3c8));
    dVar19 = (double)(local_18[0] - 0.0);
    FUN_006d357a(extraout_ECX,extraout_EDX);
    fVar12 = fVar12 * DAT_0078a0f8 + local_8c;
    fVar20 = fVar16 * DAT_0078a0f8 + local_88;
    fVar13 = fVar13 * fVar11;
    fVar14 = fVar14 * fVar11;
    fVar15 = fVar15 * fVar11;
    fVar16 = local_34 * fVar11;
    fVar10 = local_30 * fVar11;
    fVar22 = fVar22 * DAT_0078a0f8 + local_84;
    fVar11 = local_2c * fVar11;
    fVar8 = FUN_0040100c((float)dVar19);
    fVar9 = FUN_0040101d((float)dVar19);
    FUN_00606c70(&local_35,*(int *)((int)this + 0x15c),4,0x24,3);
    puVar5 = PTR_DAT_0076986c;
    pfVar6 = *(float **)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4);
    if (pfVar6 != (float *)0x0) {
      *pfVar6 = fVar16 + fVar13 + fVar12;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = fVar10 + fVar14 + fVar20;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = fVar11 + fVar15 + fVar22;
      iVar7 = *(int *)(*(int *)puVar5 + 8);
      iVar4 = *(int *)(iVar7 + 4);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)((int)this + 0x160);
      fVar17 = (float)(fVar8 * (float10)0.5) + 0.5;
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)((int)this + 0x164);
      *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)((int)this + 0x168);
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)((int)this + 0x16c);
      *(float *)(*(int *)(iVar7 + 4) + 0x1c) = fVar17;
      local_24 = (float)(fVar9 * (float10)0.5) + 0.5;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x20) = local_24;
      FUN_00606a90();
      **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = (fVar13 + fVar12) - fVar16;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = (fVar14 + fVar20) - fVar10;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = (fVar15 + fVar22) - fVar11;
      iVar7 = *(int *)(*(int *)puVar5 + 8);
      iVar4 = *(int *)(iVar7 + 4);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      *(float *)(iVar4 + 0x18) = fVar21;
      fVar18 = 0.5 - (float)(fVar9 * (float10)0.5);
      *(float *)(*(int *)(iVar7 + 4) + 0x1c) = fVar18;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x20) = fVar17;
      FUN_00606a90();
      **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = (fVar12 - fVar13) - fVar16;
      local_20 = fVar20 - fVar14;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = local_20 - fVar10;
      local_1c = fVar22 - fVar15;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = local_1c - fVar11;
      iVar7 = *(int *)(*(int *)puVar5 + 8);
      iVar4 = *(int *)(iVar7 + 4);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      *(float *)(iVar4 + 0x18) = fVar21;
      fVar22 = 0.5 - (float)(fVar8 * (float10)0.5);
      *(float *)(*(int *)(iVar7 + 4) + 0x1c) = fVar22;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x20) = fVar18;
      FUN_00606a90();
      **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = (fVar12 - fVar13) + fVar16;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = fVar10 + local_20;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = fVar11 + local_1c;
      iVar7 = *(int *)(*(int *)puVar5 + 8);
      iVar4 = *(int *)(iVar7 + 4);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      *(float *)(iVar4 + 0x18) = fVar21;
      *(float *)(*(int *)(iVar7 + 4) + 0x1c) = local_24;
      *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x20) = fVar22;
      FUN_00606a90();
      FUN_00606b10(extraout_ECX_00);
    }
  }
  return 1;
}

