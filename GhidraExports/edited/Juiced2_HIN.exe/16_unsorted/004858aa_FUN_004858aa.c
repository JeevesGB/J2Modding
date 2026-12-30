// FUN_004858aa at 004858aa

float10 FUN_004858aa(float param_1)

{
  float fVar1;
  int in_EAX;
  float10 fVar2;
  
  fVar1 = *(float *)(*(int *)(in_EAX + 8) + 0x40);
  fVar2 = FUN_004582a5();
  return (float10)(fVar1 * param_1) / fVar2;
}

