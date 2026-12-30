// FUN_0049015b at 0049015b

undefined4 __thiscall FUN_0049015b(void *this,float *param_1)

{
  float *in_EAX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = -0.0 - *(float *)((int)this + 8);
  fVar4 = in_EAX[1] - *(float *)((int)this + 4);
  fVar2 = *in_EAX - *(float *)this;
  fVar3 = fVar1 * fVar4 + fVar2 * *(float *)((int)this + 0xc);
  fVar5 = in_EAX[2] - *(float *)this;
  fVar6 = in_EAX[3] - *(float *)((int)this + 4);
  fVar7 = -1.0;
  fVar1 = fVar6 * fVar1 + fVar5 * *(float *)((int)this + 0xc);
  if (0.0 <= fVar3) {
    if (fVar3 <= 0.0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = -1.0;
  }
  if (0.0 <= fVar1) {
    if (fVar1 <= 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0;
    }
  }
  if ((fVar8 != fVar7) &&
     (fVar1 = ABS(fVar3) / (ABS(fVar1) + ABS(fVar3)),
     0.0 <= *(float *)((int)this + 8) * ((fVar5 - fVar2) * fVar1 + fVar2) +
            ((fVar6 - fVar4) * fVar1 + fVar4) * *(float *)((int)this + 0xc))) {
    *param_1 = fVar1;
    return 1;
  }
  return 0;
}

