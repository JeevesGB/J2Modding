// FUN_005b00d0 at 005b00d0

void FUN_005b00d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *(float *)(in_EAX + 0x134);
  fVar2 = *(float *)(in_EAX + 0x138);
  fVar9 = 1.0 / *(float *)(in_EAX + 0x44);
  fVar8 = 1.0 / *(float *)(in_EAX + 0x30);
  fVar10 = -0.0 - fVar9;
  fVar3 = *(float *)(in_EAX + 0x124);
  fVar4 = *(float *)(in_EAX + 0x128);
  fVar11 = -0.0 - fVar8;
  fVar5 = *(float *)(in_EAX + 0x148);
  fVar6 = *(float *)(in_EAX + 0x144);
  *param_1 = *(float *)(in_EAX + 0x140) + *(float *)(in_EAX + 0x120) * fVar11 +
             *(float *)(in_EAX + 0x130) * fVar10;
  param_1[1] = fVar6 + fVar3 * fVar11 + fVar1 * fVar10;
  param_1[2] = fVar5 + fVar4 * fVar11 + fVar2 * fVar10;
  fVar1 = *(float *)(in_EAX + 0x134);
  fVar2 = *(float *)(in_EAX + 0x138);
  fVar3 = *(float *)(in_EAX + 0x124);
  fVar4 = *(float *)(in_EAX + 0x128);
  fVar5 = *(float *)(in_EAX + 0x148);
  fVar6 = *(float *)(in_EAX + 0x144);
  *param_2 = *(float *)(in_EAX + 0x140) + *(float *)(in_EAX + 0x120) * fVar8 +
             *(float *)(in_EAX + 0x130) * fVar10;
  param_2[1] = fVar6 + fVar3 * fVar8 + fVar1 * fVar10;
  param_2[2] = fVar5 + fVar4 * fVar8 + fVar2 * fVar10;
  fVar1 = *(float *)(in_EAX + 0x134);
  fVar2 = *(float *)(in_EAX + 0x138);
  fVar3 = *(float *)(in_EAX + 0x124);
  fVar4 = *(float *)(in_EAX + 0x128);
  fVar5 = *(float *)(in_EAX + 0x148);
  fVar6 = *(float *)(in_EAX + 0x144);
  *unaff_EDI = *(float *)(in_EAX + 0x140) + *(float *)(in_EAX + 0x120) * fVar11 +
               *(float *)(in_EAX + 0x130) * fVar9;
  unaff_EDI[2] = fVar5 + fVar4 * fVar11 + fVar2 * fVar9;
  unaff_EDI[1] = fVar6 + fVar3 * fVar11 + fVar1 * fVar9;
  fVar1 = *(float *)(in_EAX + 0x130);
  fVar2 = *(float *)(in_EAX + 0x134);
  fVar3 = *(float *)(in_EAX + 0x124);
  fVar4 = *(float *)(in_EAX + 0x120);
  fVar5 = *(float *)(in_EAX + 0x144);
  fVar6 = *(float *)(in_EAX + 0x140);
  unaff_ESI[2] = *(float *)(in_EAX + 0x148) + *(float *)(in_EAX + 0x128) * fVar8 +
                 *(float *)(in_EAX + 0x138) * fVar9;
  *unaff_ESI = fVar6 + fVar4 * fVar8 + fVar1 * fVar9;
  unaff_ESI[1] = fVar5 + fVar3 * fVar8 + fVar2 * fVar9;
  fVar7 = FUN_0040d196(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  fVar7 = (float10)1 / (fVar7 + (float10)1.1920929e-07);
  *param_1 = (float)((float10)*param_1 * fVar7);
  param_1[1] = (float)(fVar7 * (float10)param_1[1]);
  param_1[2] = (float)(fVar7 * (float10)param_1[2]);
  fVar7 = FUN_0040d196(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar7 = (float10)1 / (fVar7 + (float10)1.1920929e-07);
  *param_2 = (float)((float10)*param_2 * fVar7);
  param_2[1] = (float)((float10)param_2[1] * fVar7);
  param_2[2] = (float)(fVar7 * (float10)param_2[2]);
  fVar7 = FUN_0040d196(*unaff_EDI * *unaff_EDI + unaff_EDI[1] * unaff_EDI[1] +
                       unaff_EDI[2] * unaff_EDI[2]);
  fVar7 = (float10)1 / (fVar7 + (float10)1.1920929e-07);
  *unaff_EDI = (float)((float10)*unaff_EDI * fVar7);
  unaff_EDI[1] = (float)(fVar7 * (float10)unaff_EDI[1]);
  unaff_EDI[2] = (float)(fVar7 * (float10)unaff_EDI[2]);
  fVar7 = FUN_0040d196(*unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] +
                       unaff_ESI[2] * unaff_ESI[2]);
  fVar7 = (float10)1 / (fVar7 + (float10)1.1920929e-07);
  *unaff_ESI = (float)(fVar7 * (float10)*unaff_ESI);
  unaff_ESI[1] = (float)((float10)unaff_ESI[1] * fVar7);
  unaff_ESI[2] = (float)(fVar7 * (float10)unaff_ESI[2]);
  return;
}

