// FUN_00536520 at 00536520

undefined4 __fastcall FUN_00536520(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar6 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x10) -
          *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0xc);
  fVar10 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0xc) -
           *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1c);
  fVar8 = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x20) -
          *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x10);
  fVar5 = FUN_0040d196(fVar10 * fVar10 + fVar8 * fVar8 + fVar6 * fVar6);
  fVar12 = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
  fVar8 = fVar8 * fVar12;
  fVar10 = fVar10 * fVar12;
  fVar12 = fVar12 * fVar6;
  fVar7 = *(float *)(param_1 + 0xc) * fVar10 - *(float *)(param_1 + 0x10) * fVar8;
  fVar11 = *(float *)(param_1 + 8) * fVar8 - *(float *)(param_1 + 0xc) * fVar12;
  fVar9 = *(float *)(param_1 + 0x10) * fVar12 - *(float *)(param_1 + 8) * fVar10;
  fVar5 = FUN_0040d196(fVar11 * fVar11 + fVar9 * fVar9 + fVar7 * fVar7);
  fVar6 = *(float *)(param_1 + 0x10);
  fVar3 = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
  fVar1 = *(float *)(param_1 + 0xc);
  fVar2 = *(float *)(param_1 + 8);
  fVar5 = FUN_0040d196(fVar6 * fVar6 + fVar1 * fVar1 + fVar2 * fVar2);
  fVar4 = (float)((float10)1 / (fVar5 + (float10)1.1920929e-07));
  *(float *)(param_1 + 0x28) = fVar12;
  *(float *)(param_1 + 0x38) = fVar8;
  *(float *)(param_1 + 0x48) = fVar10;
  *(float *)(param_1 + 0x2c) = fVar3 * fVar7;
  *(float *)(param_1 + 0x3c) = fVar9 * fVar3;
  *(float *)(param_1 + 0x4c) = fVar11 * fVar3;
  *(float *)(param_1 + 0x30) = fVar4 * fVar2;
  *(float *)(param_1 + 0x40) = fVar1 * fVar4;
  *(float *)(param_1 + 0x50) = fVar6 * fVar4;
  return 0;
}

