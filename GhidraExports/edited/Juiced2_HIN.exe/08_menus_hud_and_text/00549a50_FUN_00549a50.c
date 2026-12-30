// FUN_00549a50 at 00549a50

void FUN_00549a50(float param_1)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  float fVar3;
  
  fVar1 = *(float *)(in_EAX + 0x14c);
  fVar2 = *(float *)(in_EAX + 0x150);
  fVar3 = (fVar2 - fVar1) * param_1 + fVar1;
  *(float *)(in_EAX + 0x158) = fVar3;
  if (fVar3 < fVar1) {
    *(float *)(in_EAX + 0x158) = fVar1;
    return;
  }
  if (fVar2 < fVar3) {
    *(float *)(in_EAX + 0x158) = fVar2;
    return;
  }
  *(float *)(in_EAX + 0x158) = fVar3;
  return;
}

