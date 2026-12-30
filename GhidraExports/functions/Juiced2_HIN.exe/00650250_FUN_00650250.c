// FUN_00650250 at 00650250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00650250(float param_1)

{
  int in_EAX;
  float fVar1;
  float fVar2;
  
  fVar2 = 1.0;
  fVar1 = 1.0 / *(float *)(*(int *)(*(int *)(in_EAX + 0x1004) + 0x11c) + 0x14);
  if (fVar1 * ABS(*(float *)(in_EAX + 0x10d4)) <= 1.0) {
    fVar1 = fVar1 * ABS(*(float *)(in_EAX + 0x10d4));
  }
  else {
    fVar1 = 1.0;
  }
  if (DAT_007688dc < ABS(*(float *)(in_EAX + 0xe88))) {
    fVar2 = 1.0 / ((ABS(*(float *)(in_EAX + 0xe88)) - DAT_007688dc) * _DAT_007688e0 + 1.0);
  }
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  *(float *)(in_EAX + 0x109c) = fVar2 * param_1;
  return;
}

