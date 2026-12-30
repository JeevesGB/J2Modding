// FUN_005a77c0 at 005a77c0

void FUN_005a77c0(float param_1)

{
  float fVar1;
  undefined8 uVar2;
  float *in_EAX;
  float *unaff_ESI;
  undefined8 *unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  undefined8 local_20;
  float local_18;
  float fStack_14;
  
  fVar5 = *unaff_ESI * *in_EAX + unaff_ESI[1] * in_EAX[1] + unaff_ESI[2] * in_EAX[2] +
          in_EAX[3] * unaff_ESI[3];
  if (fVar5 <= 1.0) {
    if (fVar5 < 0.0) {
      local_20 = CONCAT44(in_EAX[1] * -1.0,*in_EAX * -1.0);
      fVar5 = -0.0 - fVar5;
      uVar2 = CONCAT44(in_EAX[3] * -1.0,in_EAX[2] * -1.0);
      goto LAB_005a782b;
    }
  }
  else {
    fVar5 = 1.0;
  }
  local_20 = *(undefined8 *)in_EAX;
  uVar2 = *(undefined8 *)(in_EAX + 2);
LAB_005a782b:
  if (-1.0 <= fVar5) {
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
  }
  else {
    fVar5 = -1.0;
  }
  dVar7 = (double)fVar5;
  FUN_006d40eb();
  fVar5 = (float)dVar7;
  if ((fVar5 <= -1e-06) || (DAT_007954c0 <= fVar5)) {
    fVar3 = FUN_0040100c(fVar5);
    fVar4 = FUN_0040100c((1.0 - param_1) * fVar5);
    fVar6 = (float)(fVar4 * (float10)(float)((float10)1 / fVar3));
    fVar4 = FUN_0040100c(fVar5 * param_1);
    param_1 = (float)(fVar4 * (float10)(float)((float10)1 / fVar3));
  }
  else {
    fVar6 = 1.0 - param_1;
  }
  fVar5 = unaff_ESI[2];
  local_18 = (float)uVar2;
  fStack_14 = (float)((ulonglong)uVar2 >> 0x20);
  fVar1 = unaff_ESI[3];
  *unaff_EDI = CONCAT44(unaff_ESI[1] * fVar6 + local_20._4_4_ * param_1,
                        *unaff_ESI * fVar6 + (float)local_20 * param_1);
  unaff_EDI[1] = CONCAT44(fVar1 * fVar6 + fStack_14 * param_1,fVar5 * fVar6 + local_18 * param_1);
  return;
}

