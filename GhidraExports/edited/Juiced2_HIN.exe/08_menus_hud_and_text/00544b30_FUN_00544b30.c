// FUN_00544b30 at 00544b30

void FUN_00544b30(int param_1)

{
  float *in_EAX;
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  
  *(float *)(unaff_ESI + 0x220) = *in_EAX;
  *(float *)(unaff_ESI + 0x224) = in_EAX[1];
  *(float *)(unaff_ESI + 0x228) = in_EAX[2];
  fVar4 = in_EAX[1];
  fVar6 = *(float *)(unaff_ESI + 0x1e4);
  fVar7 = in_EAX[2] - *(float *)(unaff_ESI + 0x1e8);
  fVar3 = *in_EAX - *(float *)(unaff_ESI + 0x1e0);
  fVar2 = FUN_0040d196(fVar3 * fVar3 + fVar7 * fVar7);
  dVar5 = (double)fVar3;
  FUN_006d357a(extraout_ECX,extraout_EDX);
  fVar6 = -0.0 - (fVar4 - fVar6);
  fVar4 = -0.0 - (float)dVar5;
  *(float *)(unaff_ESI + 500) = fVar4;
  if (ABS((float)fVar2) <= 1.1920929e-07) {
    if (0.0 <= fVar6) {
      if (fVar6 <= 0.0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = -1;
    }
    *(float *)(unaff_ESI + 0x1f0) = (float)iVar1 * 1.5707964;
  }
  else {
    dVar5 = (double)fVar6;
    FUN_006d357a(extraout_ECX_00,extraout_EDX_00);
    *(float *)(unaff_ESI + 0x1f0) = -0.0 - (float)dVar5;
  }
  if (fVar4 < 0.0) {
    *(float *)(unaff_ESI + 500) = fVar4 + 6.2831855;
  }
  if (*(float *)(unaff_ESI + 0x1f0) < 0.0) {
    *(float *)(unaff_ESI + 0x1f0) = *(float *)(unaff_ESI + 0x1f0) + 6.2831855;
  }
  *(undefined4 *)(unaff_ESI + 0x1f8) = 0;
  if (param_1 != 0) {
    *(undefined4 *)(unaff_ESI + 0x200) = *(undefined4 *)(unaff_ESI + 0x1f0);
    *(undefined4 *)(unaff_ESI + 0x204) = *(undefined4 *)(unaff_ESI + 500);
    *(undefined4 *)(unaff_ESI + 0x208) = *(undefined4 *)(unaff_ESI + 0x1f8);
  }
  return;
}

