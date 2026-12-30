// FUN_005c1360 at 005c1360

void FUN_005c1360(float *param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  float unaff_EBX;
  float unaff_EBP;
  int *unaff_EDI;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  float local_54;
  float local_50 [2];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  float fStack_4;
  
  pfVar7 = param_1;
  fVar1 = *param_1;
  fVar8 = (*param_2 - fVar1) / param_3;
  (**(code **)(*unaff_EDI + 0x14))(fVar1,local_50);
  fStack_48 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  FUN_00401148(&fStack_48);
  uVar5 = (uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]);
  uVar2 = *(undefined8 *)(unaff_EDI + uVar5 * 0xc + 0x19);
  uStack_30 = *(undefined8 *)(unaff_EDI + uVar5 * 0xc + 0x1b);
  uVar3 = *(undefined8 *)(unaff_EDI + uVar5 * 0xc + 0x1d);
  uStack_20 = *(undefined8 *)(unaff_EDI + uVar5 * 0xc + 0x1f);
  uStack_28._0_4_ = (float)uVar3;
  uVar4 = *(undefined8 *)(unaff_EDI + uVar5 * 0xc + 0x21);
  uStack_10 = *(undefined8 *)(unaff_EDI + uVar5 * 0xc + 0x23);
  uStack_38._0_4_ = (float)uVar2;
  uStack_38._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  fVar9 = local_50[0] * (float)uStack_30 + unaff_EBX * (float)uStack_38 + uStack_38._4_4_ * fVar8 +
          fStack_48;
  uStack_28._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
  local_54 = (float)uStack_20 * local_50[0] + (float)uStack_28 * unaff_EBX + uStack_28._4_4_ * fVar8
             + fStack_44;
  uStack_18._0_4_ = (float)uVar4;
  uStack_18._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
  local_50[0] = (float)uStack_10 * local_50[0] + (float)uStack_18 * unaff_EBX +
                uStack_18._4_4_ * fVar8 + fStack_40;
  fStack_4 = (local_50[0] - param_4) * (local_50[0] - param_4) +
             (local_54 - param_3) * (local_54 - param_3) + (fVar9 - fVar1) * (fVar9 - fVar1);
  param_1 = (float *)0x0;
  pfVar10 = (float *)0x0;
  if ((DAT_007954c0 < unaff_EBP) &&
     (pfVar12 = (float *)*pfVar7, uStack_38 = uVar2, uStack_28 = uVar3, uStack_18 = uVar4,
     (float)pfVar12 < *param_2)) {
    do {
      (**(code **)(*unaff_EDI + 0x14))(pfVar12,&stack0xffffffa8);
      uVar5 = unaff_EDI[0x31];
      fStack_40 = (float)unaff_EDI[(uint)(uVar5 < (uint)unaff_EDI[0x32]) * 0xc + 0x24];
      uVar6 = (uint)(uVar5 < (uint)unaff_EDI[0x32]);
      uVar2 = *(undefined8 *)(unaff_EDI + uVar6 * 0xc + 0x19);
      uStack_30 = *(undefined8 *)(unaff_EDI + uVar6 * 0xc + 0x1b);
      uStack_38._0_4_ = (float)uVar2;
      uVar3 = *(undefined8 *)(unaff_EDI + uVar6 * 0xc + 0x1d);
      uStack_20 = *(undefined8 *)(unaff_EDI + uVar6 * 0xc + 0x1f);
      uStack_28._0_4_ = (float)uVar3;
      uVar4 = *(undefined8 *)(unaff_EDI + uVar6 * 0xc + 0x21);
      uStack_10 = *(undefined8 *)(unaff_EDI + uVar6 * 0xc + 0x23);
      fVar8 = (float)uStack_30 * local_50[0];
      uStack_38._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
      uStack_28._0_4_ = (float)uStack_28 * fVar9;
      fVar11 = (float)uStack_20 * local_50[0];
      uStack_28._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
      uStack_18._0_4_ = (float)uVar4;
      uStack_18._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
      local_50[0] = (float)uStack_10 * local_50[0] + (float)uStack_18 * fVar9 +
                    uStack_18._4_4_ * local_54 + fStack_40;
      fVar9 = fVar8 + (float)uStack_38 * fVar9 + uStack_38._4_4_ * local_54 +
              (float)unaff_EDI[(uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]) * 0xc + 0x1c];
      local_54 = fVar11 + (float)uStack_28 + uStack_28._4_4_ * local_54 +
                 (float)unaff_EDI[(uint)(uVar5 < (uint)unaff_EDI[0x32]) * 0xc + 0x20];
      fVar8 = (local_50[0] - param_4) * (local_50[0] - param_4) +
              (local_54 - param_3) * (local_54 - param_3) + (fVar9 - fVar1) * (fVar9 - fVar1);
      if (fVar8 < fStack_4) {
        param_1 = pfVar12;
        fStack_4 = fVar8;
      }
      pfVar12 = (float *)((float)pfVar12 + unaff_EBP);
      pfVar10 = param_1;
      uStack_38 = uVar2;
      uStack_28 = uVar3;
      uStack_18 = uVar4;
    } while ((float)pfVar12 < *param_2);
  }
  *pfVar7 = (float)pfVar10 - unaff_EBP * 0.99;
  *param_2 = (float)pfVar10 + unaff_EBP * 0.99;
  return;
}

