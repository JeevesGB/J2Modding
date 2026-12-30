// FUN_004196bf at 004196bf

void FUN_004196bf(void)

{
  float fVar1;
  int in_EAX;
  float in_XMM0_Da;
  float fVar2;
  
  if (*(float *)(in_EAX + 0x16c) <= in_XMM0_Da && in_XMM0_Da != *(float *)(in_EAX + 0x16c)) {
    *(float *)(in_EAX + 0x16c) = in_XMM0_Da;
  }
  fVar1 = *(float *)(in_EAX + 0x16c);
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = 1.0, fVar1 <= 1.0)) {
    fVar2 = fVar1;
  }
  *(float *)(in_EAX + 0x16c) = fVar2;
  return;
}

