// FUN_005442f0 at 005442f0

void FUN_005442f0(void)

{
  float fVar1;
  int iVar2;
  int *unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  iVar2 = unaff_EDI[0xf];
  fVar5 = *(float *)(iVar2 + 0xe4);
  fVar7 = *(float *)(iVar2 + 0xd0);
  fVar6 = *(float *)(iVar2 + 0xd8);
  fVar3 = (float10)(**(code **)(*unaff_EDI + 0x14))();
  fVar9 = *(float *)(iVar2 + 0xe8);
  fVar8 = *(float *)(iVar2 + 0xd4);
  fVar1 = *(float *)(iVar2 + 0xdc);
  fStack_14 = (float)(fVar3 * (float10)(fVar6 * fVar5) + (float10)(fVar5 * fVar7));
  fVar3 = (float10)(**(code **)(*unaff_EDI + 0x18))();
  fVar5 = *(float *)(iVar2 + 0xe4);
  fVar7 = *(float *)(iVar2 + 0xd0);
  fStack_10 = (float)(fVar3 * (float10)(fVar9 * fVar1) + (float10)(fVar8 * fVar9));
  fVar6 = *(float *)(iVar2 + 0xd8);
  fVar3 = (float10)(**(code **)(*unaff_EDI + 0x24))();
  fVar4 = (float10)(**(code **)(*unaff_EDI + 0x14))();
  fVar9 = *(float *)(iVar2 + 0xe8);
  fVar8 = *(float *)(iVar2 + 0xd4);
  fVar1 = *(float *)(iVar2 + 0xdc);
  fStack_c = (float)((fVar4 + (float10)(float)fVar3) * (float10)(fVar6 * fVar5) +
                    (float10)(fVar5 * fVar7));
  fVar3 = (float10)(**(code **)(*unaff_EDI + 0x28))();
  fVar4 = (float10)(**(code **)(*unaff_EDI + 0x18))();
  fVar5 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8) - 1.0;
  fStack_8 = (float)((fVar4 + (float10)(float)fVar3) * (float10)(fVar9 * fVar1) +
                    (float10)(fVar8 * fVar9));
  if (0.0 <= fStack_14) {
    fVar7 = fStack_14;
    if (fVar5 < fStack_14) {
      fVar7 = fVar5;
    }
  }
  else {
    fVar7 = 0.0;
  }
  if (0.0 <= fStack_c) {
    fVar6 = fStack_c;
    if (fVar5 < fStack_c) {
      fVar6 = fVar5;
    }
  }
  else {
    fVar6 = 0.0;
  }
  fVar5 = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xdc) - 1.0;
  if (0.0 <= fStack_10) {
    fVar9 = fStack_10;
    if (fVar5 < fStack_10) {
      fVar9 = fVar5;
    }
  }
  else {
    fVar9 = 0.0;
  }
  if (0.0 <= fStack_8) {
    fVar8 = fStack_8;
    if (fVar5 < fStack_8) {
      fVar8 = fVar5;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fStack_c = 0.0;
  FUN_00606940(&fStack_c,&fStack_14,*(int *)(*(int *)(iVar2 + 0xcc) + 0xd8));
  unaff_EDI[0x58] = (int)(fVar7 + fStack_c);
  unaff_EDI[0x59] = (int)(fStack_8 + fVar9);
  unaff_EDI[0x5a] = (int)(fVar6 + fStack_c);
  unaff_EDI[0x5b] = (int)(fStack_8 + fVar8);
  return;
}

