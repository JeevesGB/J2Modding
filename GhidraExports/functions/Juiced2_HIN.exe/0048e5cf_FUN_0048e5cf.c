// FUN_0048e5cf at 0048e5cf

float10 __thiscall FUN_0048e5cf(int *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  iVar1 = param_1[1];
  iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0x1a8);
  fVar4 = *(float *)(iVar1 + 0x29c) * *(float *)(iVar2 + 0xe64) +
          *(float *)(iVar1 + 0x298) * *(float *)(iVar2 + 0xe60) +
          *(float *)(iVar1 + 0x2a0) * *(float *)(iVar2 + 0xe68);
  param_1[9] = 0x7f7fffff;
  if (0.0 < fVar4) {
    fVar3 = (float10)(**(code **)(*param_1 + 0x20))();
    param_1[9] = (int)(float)((fVar3 * (float10)0.01) / (float10)fVar4);
  }
  if (param_2 != (float *)0x0) {
    iVar1 = param_1[1];
    iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0x1a8);
    *param_2 = *(float *)(iVar1 + 0x2a0) * *(float *)(iVar2 + 0xe68) +
               *(float *)(iVar1 + 0x29c) * *(float *)(iVar2 + 0xe64) +
               *(float *)(iVar1 + 0x298) * *(float *)(iVar2 + 0xe60);
  }
  return (float10)(float)param_1[9];
}

