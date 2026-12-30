// FUN_006a5780 at 006a5780

void __fastcall FUN_006a5780(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float in_XMM7_Da;
  float fVar16;
  
  fVar1 = in_XMM7_Da * in_XMM7_Da;
  fVar3 = fVar1 * in_XMM7_Da;
  fVar4 = (fVar3 * 3.0 - fVar1 * 6.0) + in_XMM7_Da * 3.0;
  fVar13 = fVar1 * 3.0 - fVar3 * 3.0;
  fVar9 = param_4 * param_4;
  fVar10 = fVar9 * param_4;
  fVar5 = ((fVar9 * 3.0 - fVar10) - param_4 * 3.0) + 1.0;
  fVar6 = (fVar10 * 3.0 - fVar9 * 6.0) + param_4 * 3.0;
  fVar7 = fVar9 * 3.0 - fVar10 * 3.0;
  fVar2 = ((fVar1 * 3.0 - fVar3) - in_XMM7_Da * 3.0) + 1.0;
  fVar11 = fVar1 * 3.0;
  fVar8 = (in_XMM7_Da * 6.0 - fVar11) - 3.0;
  fVar12 = (fVar1 * DAT_007954f8 - in_XMM7_Da * DAT_00773474) + 3.0;
  fVar1 = in_XMM7_Da * 6.0 - fVar1 * DAT_007954f8;
  fVar14 = fVar9 * 3.0;
  fVar16 = (param_4 * 6.0 - fVar14) - 3.0;
  fVar15 = (fVar9 * DAT_007954f8 - param_4 * DAT_00773474) + 3.0;
  fVar9 = param_4 * 6.0 - fVar9 * DAT_007954f8;
  *param_2 = (param_3[0xb] * fVar11 + param_3[10] * fVar1 + param_3[9] * fVar12 + fVar8 * param_3[8]
             ) * fVar7 +
             (param_3[7] * fVar11 + param_3[6] * fVar1 + param_3[5] * fVar12 + param_3[4] * fVar8) *
             fVar6 + (param_3[0xf] * fVar11 + param_3[0xe] * fVar1 + param_3[0xd] * fVar12 +
                     fVar8 * param_3[0xc]) * fVar10 +
             (fVar11 * param_3[3] + fVar1 * param_3[2] + fVar8 * *param_3 + param_3[1] * fVar12) *
             fVar5;
  *param_1 = (fVar13 * param_3[2] + param_3[3] * fVar3 + *param_3 * fVar2 + param_3[1] * fVar4) *
             fVar16 + (param_3[0xd] * fVar4 + param_3[0xe] * fVar13 + param_3[0xf] * fVar3 +
                      param_3[0xc] * fVar2) * fVar14 +
             (param_3[9] * fVar4 + param_3[10] * fVar13 + param_3[0xb] * fVar3 + param_3[8] * fVar2)
             * fVar9 + (param_3[5] * fVar4 + param_3[6] * fVar13 + param_3[7] * fVar3 +
                       param_3[4] * fVar2) * fVar15;
  param_2[1] = (param_3[0x1b] * fVar11 + param_3[0x1a] * fVar1 + param_3[0x19] * fVar12 +
               fVar8 * param_3[0x18]) * fVar7 +
               (param_3[0x17] * fVar11 + param_3[0x16] * fVar1 + param_3[0x15] * fVar12 +
               param_3[0x14] * fVar8) * fVar6 +
               (param_3[0x1f] * fVar11 + param_3[0x1e] * fVar1 + param_3[0x1d] * fVar12 +
               param_3[0x1c] * fVar8) * fVar10 +
               (param_3[0x13] * fVar11 + param_3[0x12] * fVar1 + param_3[0x11] * fVar12 +
               param_3[0x10] * fVar8) * fVar5;
  param_1[1] = (param_3[0x11] * fVar4 + param_3[0x12] * fVar13 + param_3[0x13] * fVar3 +
               fVar2 * param_3[0x10]) * fVar16 +
               (param_3[0x1d] * fVar4 + param_3[0x1e] * fVar13 + param_3[0x1f] * fVar3 +
               param_3[0x1c] * fVar2) * fVar14 +
               (param_3[0x19] * fVar4 + param_3[0x1a] * fVar13 + param_3[0x1b] * fVar3 +
               param_3[0x18] * fVar2) * fVar9 +
               (param_3[0x15] * fVar4 + param_3[0x16] * fVar13 + param_3[0x17] * fVar3 +
               param_3[0x14] * fVar2) * fVar15;
  param_2[2] = (param_3[0x2a] * fVar1 + param_3[0x29] * fVar12 + param_3[0x2b] * fVar11 +
               param_3[0x28] * fVar8) * fVar7 +
               (param_3[0x26] * fVar1 + param_3[0x25] * fVar12 + param_3[0x27] * fVar11 +
               fVar8 * param_3[0x24]) * fVar6 +
               (param_3[0x2e] * fVar1 + param_3[0x2d] * fVar12 + param_3[0x2f] * fVar11 +
               param_3[0x2c] * fVar8) * fVar10 +
               (param_3[0x22] * fVar1 + param_3[0x21] * fVar12 + param_3[0x23] * fVar11 +
               param_3[0x20] * fVar8) * fVar5;
  param_1[2] = (param_3[0x21] * fVar4 + param_3[0x22] * fVar13 + param_3[0x23] * fVar3 +
               param_3[0x20] * fVar2) * fVar16 +
               (param_3[0x2d] * fVar4 + param_3[0x2e] * fVar13 + param_3[0x2f] * fVar3 +
               fVar2 * param_3[0x2c]) * fVar14 +
               (param_3[0x29] * fVar4 + param_3[0x2a] * fVar13 + param_3[0x2b] * fVar3 +
               param_3[0x28] * fVar2) * fVar9 +
               (param_3[0x25] * fVar4 + param_3[0x26] * fVar13 + param_3[0x27] * fVar3 +
               param_3[0x24] * fVar2) * fVar15;
  return;
}

