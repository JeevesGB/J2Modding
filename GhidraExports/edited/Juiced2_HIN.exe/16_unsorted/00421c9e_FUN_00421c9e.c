// FUN_00421c9e at 00421c9e

void __thiscall FUN_00421c9e(void *this,float *param_1,float param_2)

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
  float fVar16;
  float fVar17;
  float *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float fVar18;
  float fVar19;
  
  fVar1 = *unaff_EDI;
  fVar2 = unaff_EDI[1];
  fVar3 = unaff_EDI[2];
  fVar19 = param_2 * param_2;
  fVar18 = fVar19 * param_2;
  fVar4 = in_EAX[1];
  fVar5 = in_EAX[2];
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar8 = *(float *)((int)this + 4);
  fVar9 = *(float *)((int)this + 8);
  fVar10 = in_EAX[2];
  fVar11 = in_EAX[1];
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar14 = *(float *)((int)this + 4);
  fVar15 = *(float *)((int)this + 8);
  fVar16 = in_EAX[2];
  fVar17 = in_EAX[1];
  *unaff_ESI = (*in_EAX * 2.0 + (fVar1 + (-0.0 - *param_1)) * param_2 +
                (((*param_1 * 2.0 - *in_EAX * 5.0) + fVar1 * 4.0) - *(float *)this) * fVar19 +
               (*(float *)this + (((-0.0 - *param_1) + *in_EAX * 3.0) - fVar1 * 3.0)) * fVar18) *
               0.5;
  unaff_ESI[1] = (fVar17 * 2.0 + (fVar2 + (-0.0 - fVar6)) * param_2 +
                  (((fVar12 * 2.0 - fVar11 * 5.0) + fVar2 * 4.0) - fVar14) * fVar19 +
                 (fVar8 + (((-0.0 - fVar6) + fVar4 * 3.0) - fVar2 * 3.0)) * fVar18) * 0.5;
  unaff_ESI[2] = (fVar16 * 2.0 + (fVar3 + (-0.0 - fVar7)) * param_2 +
                  (((fVar13 * 2.0 - fVar10 * 5.0) + fVar3 * 4.0) - fVar15) * fVar19 +
                 (fVar9 + (((-0.0 - fVar7) + fVar5 * 3.0) - fVar3 * 3.0)) * fVar18) * 0.5;
  return;
}

