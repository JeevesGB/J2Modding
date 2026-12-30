// FUN_0067eb10 at 0067eb10

void __thiscall FUN_0067eb10(void *this,float param_1)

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
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar11;
  float fVar12;
  
  *unaff_ESI = 1.0;
  unaff_ESI[10] = 1.0;
  unaff_ESI[5] = 1.0;
  unaff_ESI[1] = 0.0;
  unaff_ESI[2] = 0.0;
  unaff_ESI[8] = 0.0;
  unaff_ESI[4] = 0.0;
  unaff_ESI[9] = 0.0;
  unaff_ESI[6] = 0.0;
  unaff_ESI[0xb] = 0.0;
  unaff_ESI[7] = 0.0;
  unaff_ESI[3] = 0.0;
  fVar1 = *(float *)((int)this + 0xc);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 8);
  fVar4 = in_EAX[1];
  fVar5 = in_EAX[2];
  fVar6 = *(float *)((int)this + 0x1c);
  fVar7 = *(float *)((int)this + 0x2c);
  fVar8 = in_EAX[3];
  fVar9 = in_EAX[7];
  fVar10 = in_EAX[0xb];
  fVar12 = 1.0 - param_1;
  *unaff_ESI = *in_EAX * param_1 + *(float *)this * fVar12;
  unaff_ESI[1] = fVar4 * param_1 + fVar2 * fVar12;
  unaff_ESI[2] = fVar5 * param_1 + fVar3 * fVar12;
  fVar2 = *(float *)((int)this + 0x14);
  fVar3 = *(float *)((int)this + 0x18);
  fVar4 = in_EAX[5];
  fVar5 = in_EAX[6];
  unaff_ESI[4] = in_EAX[4] * param_1 + *(float *)((int)this + 0x10) * fVar12;
  unaff_ESI[5] = fVar4 * param_1 + fVar2 * fVar12;
  unaff_ESI[6] = fVar5 * param_1 + fVar3 * fVar12;
  fVar11 = FUN_0040d196(*unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] +
                        unaff_ESI[2] * unaff_ESI[2]);
  fVar11 = (float10)1 / (fVar11 + (float10)1.1920929e-07);
  *unaff_ESI = (float)((float10)*unaff_ESI * fVar11);
  unaff_ESI[1] = (float)((float10)unaff_ESI[1] * fVar11);
  unaff_ESI[2] = (float)(fVar11 * (float10)unaff_ESI[2]);
  fVar11 = FUN_0040d196(unaff_ESI[4] * unaff_ESI[4] + unaff_ESI[5] * unaff_ESI[5] +
                        unaff_ESI[6] * unaff_ESI[6]);
  fVar11 = (float10)1 / (fVar11 + (float10)1.1920929e-07);
  unaff_ESI[5] = (float)(fVar11 * (float10)unaff_ESI[5]);
  unaff_ESI[6] = (float)(fVar11 * (float10)unaff_ESI[6]);
  unaff_ESI[4] = unaff_ESI[4] * (float)fVar11;
  unaff_ESI[5] = unaff_ESI[5];
  unaff_ESI[6] = unaff_ESI[6];
  unaff_ESI[10] = unaff_ESI[5] * *unaff_ESI - unaff_ESI[4] * unaff_ESI[1];
  unaff_ESI[9] = unaff_ESI[4] * unaff_ESI[2] - unaff_ESI[6] * *unaff_ESI;
  unaff_ESI[8] = unaff_ESI[6] * unaff_ESI[1] - unaff_ESI[5] * unaff_ESI[2];
  unaff_ESI[3] = fVar8 * param_1 + fVar12 * fVar1;
  unaff_ESI[7] = fVar9 * param_1 + fVar12 * fVar6;
  unaff_ESI[0xb] = fVar10 * param_1 + fVar12 * fVar7;
  return;
}

