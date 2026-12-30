// FUN_00427697 at 00427697

void FUN_00427697(int param_1)

{
  float fVar1;
  int in_EAX;
  float fVar2;
  
  fVar1 = *(float *)(*(int *)(*(int *)(in_EAX + 0xc0) + 0x1a8) + 0xe68);
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 20.0, fVar1 <= 20.0)) {
    fVar2 = fVar1;
  }
  *(float *)(param_1 + 0x2e0) = fVar2;
  return;
}

