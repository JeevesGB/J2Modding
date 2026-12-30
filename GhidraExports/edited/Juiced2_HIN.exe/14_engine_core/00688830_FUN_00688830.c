// FUN_00688830 at 00688830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00688830(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  float in_XMM0_Da;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_ec;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  
  fVar2 = *(float *)(in_EAX + 0xc);
  fVar3 = *(float *)(in_EAX + 0x1c);
  fVar4 = *(float *)(in_EAX + 0x2c);
  fVar11 = in_XMM0_Da * _DAT_007967fc;
  iVar5 = *(int *)(param_2 + 0x7c) * 0x30;
  fVar12 = *(float *)(iVar5 + unaff_EDI + 0xc) - fVar2;
  fVar18 = *(float *)(iVar5 + 0x2c + unaff_EDI) - fVar4;
  fVar16 = *(float *)(iVar5 + 0x1c + unaff_EDI) - fVar3;
  FUN_0040d196(fVar18 * fVar18 + fVar16 * fVar16 + fVar12 * fVar12);
  iVar5 = *(int *)(param_2 + 0x7c) * 0x30;
  fVar18 = *(float *)(iVar5 + 0x2c + unaff_EDI) - fVar4;
  fVar16 = *(float *)(iVar5 + 0x1c + unaff_EDI) - fVar3;
  fVar12 = *(float *)(iVar5 + 0xc + unaff_EDI) - fVar2;
  local_ec = 0;
  fVar9 = FUN_0040d196(fVar18 * fVar18 + fVar16 * fVar16 + fVar12 * fVar12);
  if ((float10)1 < fVar9) {
    do {
      fVar12 = (float)local_ec;
      if (local_ec < 0) {
        fVar12 = fVar12 + 4.2949673e+09;
      }
      if (8.0 <= fVar12) {
        return;
      }
      for (iVar5 = *(int *)(param_2 + 0x30); iVar5 != param_1; iVar5 = *(int *)(iVar5 + 0x30)) {
        iVar6 = *(int *)(param_2 + 0x7c) * 0x30;
        iVar7 = *(int *)(iVar5 + 0x7c) * 0x30;
        fVar12 = *(float *)(iVar7 + 0xc + unaff_EDI);
        fVar16 = *(float *)(iVar7 + 0x2c + unaff_EDI);
        fVar18 = *(float *)(iVar7 + 0x1c + unaff_EDI);
        fVar13 = *(float *)(iVar6 + 0xc + unaff_EDI) - fVar12;
        fVar19 = *(float *)(iVar6 + 0x2c + unaff_EDI) - fVar16;
        fVar17 = *(float *)(iVar6 + 0x1c + unaff_EDI) - fVar18;
        fVar9 = FUN_0040d196(fVar19 * fVar19 + fVar17 * fVar17 + fVar13 * fVar13);
        fVar16 = fVar4 - fVar16;
        fVar14 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
        fVar13 = fVar13 * fVar14;
        fVar17 = fVar17 * fVar14;
        fVar19 = fVar19 * fVar14;
        fVar12 = fVar2 - fVar12;
        fVar18 = fVar3 - fVar18;
        fVar9 = FUN_0040d196(fVar16 * fVar16 + fVar18 * fVar18 + fVar12 * fVar12);
        fVar14 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
        fVar12 = fVar12 * fVar14;
        fVar18 = fVar18 * fVar14;
        fVar16 = fVar16 * fVar14;
        fVar14 = fVar16 * fVar19 + fVar18 * fVar17 + fVar12 * fVar13;
        if (fVar14 < 0.9999) {
          dVar15 = (double)fVar14;
          FUN_006d40eb();
          fVar14 = fVar16 * fVar17 - fVar18 * fVar19;
          fVar18 = fVar18 * fVar13 - fVar17 * fVar12;
          iVar6 = *(int *)(iVar5 + 0x7c) * 0x30;
          iVar7 = iVar6 + unaff_EDI;
          fVar16 = fVar19 * fVar12 - fVar16 * fVar13;
          fVar12 = fVar11;
          if (0.0 <= *(float *)(iVar7 + 0x28) * fVar18 + *(float *)(iVar7 + 0x18) * fVar16 +
                     *(float *)(iVar7 + 8) * fVar14) {
            fVar12 = -0.0 - fVar11;
          }
          fVar12 = fVar12 * (float)dVar15;
          fVar13 = fVar11;
          if (0.0 <= *(float *)(iVar6 + 0x24 + unaff_EDI) * fVar18 +
                     *(float *)(iVar7 + 0x14) * fVar16 + *(float *)(iVar7 + 4) * fVar14) {
            fVar13 = -0.0 - fVar11;
          }
          fVar13 = fVar13 * (float)dVar15;
          fVar9 = FUN_0040101d(fVar12);
          fVar10 = FUN_0040100c(fVar12);
          local_94 = CONCAT44((float)-fVar10,(float)fVar9);
          local_8c = 0;
          local_7c = 0;
          local_84 = CONCAT44((float)fVar9,(float)fVar10);
          local_74 = 0;
          local_6c = 0x3f800000;
          fVar9 = FUN_0040101d(fVar13);
          fVar10 = FUN_0040100c(fVar13);
          local_5c = (float)fVar10;
          local_50 = 0x3f800000;
          local_44 = (float)-fVar10;
          local_60 = 0;
          local_58 = 0;
          local_54 = 0;
          local_4c = 0;
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          local_64 = (float)fVar9;
          local_3c = (float)fVar9;
          puVar8 = (undefined8 *)FUN_0040d4db(&local_64,(float *)&local_94);
          local_94 = *puVar8;
          local_8c = puVar8[1];
          local_84 = puVar8[2];
          local_7c = puVar8[3];
          local_74 = puVar8[4];
          local_6c = puVar8[5];
          pfVar1 = (float *)(*(int *)(iVar5 + 0x7c) * 0x30 + param_3);
          puVar8 = (undefined8 *)FUN_0040d4db(&local_94,pfVar1);
          *(undefined8 *)pfVar1 = *puVar8;
          *(undefined8 *)(pfVar1 + 2) = puVar8[1];
          *(undefined8 *)(pfVar1 + 4) = puVar8[2];
          *(undefined8 *)(pfVar1 + 6) = puVar8[3];
          *(undefined8 *)(pfVar1 + 8) = puVar8[4];
          *(undefined8 *)(pfVar1 + 10) = puVar8[5];
          FUN_006799f0((float *)(*(int *)(param_1 + 0x7c) * 0x30 + unaff_EDI),
                       *(int *)(param_1 + 0x34),unaff_EDI,param_3,param_4);
        }
      }
      local_ec = local_ec + 1;
      iVar5 = *(int *)(param_2 + 0x7c) * 0x30;
      fVar18 = *(float *)(iVar5 + 0x2c + unaff_EDI) - fVar4;
      fVar16 = *(float *)(iVar5 + 0x1c + unaff_EDI) - fVar3;
      fVar12 = *(float *)(iVar5 + 0xc + unaff_EDI) - fVar2;
      fVar9 = FUN_0040d196(fVar18 * fVar18 + fVar16 * fVar16 + fVar12 * fVar12);
    } while ((float10)1 < fVar9);
  }
  return;
}

