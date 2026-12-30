// FUN_005fb8e0 at 005fb8e0

void FUN_005fb8e0(float param_1,float param_2,float param_3)

{
  int unaff_ESI;
  bool bVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (DAT_007a0d70 != 0.0) {
    fVar2 = FUN_0040100c(DAT_007a0d70 * 0.017453292);
    fVar3 = FUN_0040101d(DAT_007a0d70 * 0.017453292);
    fVar4 = (float10)(float)fVar2;
    fVar4 = FUN_0040d196((float)(fVar4 * fVar4 + fVar3 * fVar3 + (float10)0.09));
    fVar4 = (float10)1 / (fVar4 + (float10)1.1920929e-07);
    param_1 = (float)((float10)(float)fVar2 * fVar4);
    param_2 = (float)((float10)-0.3 * fVar4);
    param_3 = (float)(fVar4 * (float10)(float)fVar3);
  }
  bVar1 = DAT_007a0d91 != '\0';
  *(float *)(unaff_ESI + 0x8c) = param_1;
  *(float *)(unaff_ESI + 0x90) = param_2;
  *(float *)(unaff_ESI + 0x94) = param_3;
  *(undefined4 *)(unaff_ESI + 0x98) = 1;
  if (bVar1) {
    *(undefined4 *)(unaff_ESI + 0x8c) = DAT_007811dc;
    *(undefined4 *)(unaff_ESI + 0x90) = DAT_007811e0;
    *(undefined4 *)(unaff_ESI + 0x94) = DAT_007811e4;
  }
  return;
}

