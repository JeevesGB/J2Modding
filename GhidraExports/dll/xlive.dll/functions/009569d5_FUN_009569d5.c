// FUN_009569d5 at 009569d5

undefined4 __thiscall FUN_009569d5(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  param_4[1] = 0.0;
  *param_4 = 0.0;
  if (*(int *)(param_1 + 0xa4) == 0) {
    fVar1 = *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x4c);
    param_4[1] = fVar1;
    if (param_2 != 0) {
      fVar2 = (float)(param_2 + -1);
      if (param_2 + -1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_4[1] = *(float *)(param_1 + 0x40) * fVar2 + *(float *)(param_1 + 0x54) * fVar2 + fVar1;
    }
    fVar1 = *(float *)(param_1 + 0x90) + param_4[1];
  }
  else {
    if (*(int *)(param_1 + 0xa4) != 2) {
      return 0x80004005;
    }
    fVar1 = *(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x90);
  }
  param_4[1] = fVar1;
  *param_4 = *(float *)(param_1 + 0x94) + *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x8c);
  return 0;
}

