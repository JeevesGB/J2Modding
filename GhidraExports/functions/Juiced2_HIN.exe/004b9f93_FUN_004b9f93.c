// FUN_004b9f93 at 004b9f93

void __thiscall FUN_004b9f93(void *this,uint param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float *in_EAX;
  
  iVar2 = *(int *)((int)this + 0x54);
  if (iVar2 == 3) {
    if ((param_1 & 1) != 0) {
      param_3 = *(float *)((int)this + 0x38) + param_3;
    }
    fVar3 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *in_EAX = fVar3 * *(float *)((int)this + 0x34) + param_2;
  }
  else if (iVar2 == 1) {
    fVar3 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *in_EAX = fVar3 * *(float *)((int)this + 0x34) + param_2;
  }
  else {
    if (iVar2 == 2) {
      fVar3 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar1 = *(float *)((int)this + 0x38);
      *in_EAX = param_2;
      in_EAX[1] = fVar3 * fVar1 + param_3;
      return;
    }
    param_3 = 0.0;
    *in_EAX = 0.0;
  }
  in_EAX[1] = param_3;
  return;
}

