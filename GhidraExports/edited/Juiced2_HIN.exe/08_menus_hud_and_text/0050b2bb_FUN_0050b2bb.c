// FUN_0050b2bb at 0050b2bb

undefined4 FUN_0050b2bb(int param_1)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  int *unaff_EDI;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar2 = *unaff_EDI;
  fVar7 = *(float *)(iVar2 + 0x7c);
  fVar8 = *(float *)(iVar2 + 0x80);
  fVar6 = 1.0 / *(float *)(*(int *)(DAT_007a08e8 + 0x84) + 0x148);
  fVar3 = (*(float *)(iVar2 + 0x74) / *(float *)(iVar2 + 0x78)) * fVar6;
  fVar4 = fVar3;
  FUN_0046d197();
  fVar1 = *(float *)(unaff_ESI + 0x1c);
  fVar9 = ((fVar7 / fVar8) * fVar6 - fVar3) * fVar1;
  fVar8 = fVar1 * fVar3 + *(float *)(unaff_ESI + 0x18);
  *(float *)(unaff_ESI + 0x34) = fVar9;
  fVar7 = fVar1 * fVar4 * fVar6 + *(float *)(unaff_ESI + 0x18);
  fVar9 = fVar9 + fVar8;
  *(float *)(unaff_ESI + 0x30) = fVar8;
  *(float *)(unaff_ESI + 0x38) = fVar7;
  if (fVar9 < fVar7) {
    *(float *)(unaff_ESI + 0x38) = fVar9;
  }
  if (param_1 == 0) {
    uVar5 = 0x3f7d70a4;
  }
  else {
    uVar5 = 0;
  }
  *(undefined4 *)(unaff_ESI + 0x3c) = uVar5;
  fVar7 = 1.0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0x3f800000;
  iVar2 = FUN_0046b2d7();
  *(int *)(unaff_ESI + 0x48) = iVar2;
  FUN_0046d197();
  *(float *)(unaff_ESI + 0x20) = fVar7 * fVar6;
  uVar5 = FUN_0046b38e();
  *(undefined4 *)(unaff_ESI + 0x44) = uVar5;
  return 1;
}

