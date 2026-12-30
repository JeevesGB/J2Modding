// FUN_0046d104 at 0046d104

int FUN_0046d104(void)

{
  int iVar1;
  int in_EAX;
  float in_XMM0_Da;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x84);
  FUN_00468472();
  fVar2 = in_XMM0_Da;
  FUN_0046d197();
  fVar3 = (fVar2 - in_XMM0_Da) /
          ((*(float *)(in_EAX * 0x24 + 4 + iVar1) - in_XMM0_Da) * DAT_0078f290);
  fVar2 = 0.0;
  if ((fVar3 < 0.0) || (fVar2 = 4.0, 4.0 < fVar3)) {
    fVar3 = fVar2;
  }
  return (int)fVar3;
}

