// FUN_00492327 at 00492327

void FUN_00492327(void)

{
  int iVar1;
  int *in_EAX;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)(*in_EAX + 0xc);
  fVar2 = (float)*(int *)(iVar1 + 0x14) * *(float *)(*(int *)(iVar1 + 0x10) + 0x40);
  fVar3 = 0.0;
  if (fVar2 != 0.0) {
    fVar3 = *(float *)(*in_EAX + 0xa4) / fVar2;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
  }
  if (((1.0 - fVar3) - 0.1) * 6.6666665 < 0.0) {
    return;
  }
  return;
}

