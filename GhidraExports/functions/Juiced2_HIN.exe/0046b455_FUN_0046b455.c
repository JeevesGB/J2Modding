// FUN_0046b455 at 0046b455

int FUN_0046b455(void)

{
  int *in_EAX;
  float fVar1;
  
  fVar1 = (float)*(int *)(*in_EAX + 8) + (float)in_EAX[0x3b] * 0.2 +
          (float)*(ushort *)(in_EAX + 0x3a) * DAT_007733b4;
  if (0 < in_EAX[0x3c]) {
    fVar1 = (float)in_EAX[0x3c] * 0.1 + fVar1;
  }
  fVar1 = fVar1 / ((float)*(ushort *)(in_EAX + 0x39) * 0.1 + 1.0);
  if (fVar1 < 199.0) {
    fVar1 = 199.0;
  }
  return (int)fVar1;
}

