// FUN_004887c3 at 004887c3

float10 FUN_004887c3(float param_1)

{
  int iVar1;
  int in_EAX;
  float10 fVar2;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x14) + 0x1a8);
  fVar2 = FUN_0040d196(*(float *)(iVar1 + 0xe88) * *(float *)(iVar1 + 0xe88) +
                       *(float *)(iVar1 + 0xe80) * *(float *)(iVar1 + 0xe80) +
                       *(float *)(iVar1 + 0xe84) * *(float *)(iVar1 + 0xe84));
  return fVar2 * (float10)param_1 * (float10)100.0;
}

