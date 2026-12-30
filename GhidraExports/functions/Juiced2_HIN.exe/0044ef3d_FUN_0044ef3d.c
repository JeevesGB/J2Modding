// FUN_0044ef3d at 0044ef3d

undefined4 __thiscall FUN_0044ef3d(void *this,float *param_1,float param_2)

{
  float *in_EAX;
  float10 fVar1;
  float10 fVar2;
  
  if (in_EAX[0xb] != -NAN) {
    fVar1 = (float10)(**(code **)(*(int *)this + 0x14))();
    if ((fVar1 == (float10)*param_1) &&
       (fVar1 = (float10)(**(code **)(*(int *)this + 0x18))(), fVar1 == (float10)param_1[1])) {
      return 1;
    }
    if (in_EAX[9] == 0.0) {
      fVar1 = (float10)(**(code **)(*(int *)this + 0x14))();
      fVar2 = (float10)(**(code **)(*(int *)this + 0x18))();
      *in_EAX = (float)fVar1;
      in_EAX[8] = 0.0;
      in_EAX[1] = (float)fVar2;
      in_EAX[9] = 1.4013e-45;
      in_EAX[2] = *param_1;
      in_EAX[3] = param_1[1];
      in_EAX[10] = param_2;
      in_EAX[4] = (float)fVar1;
      in_EAX[5] = (float)fVar2;
    }
    FUN_0044af60();
  }
  return 0;
}

