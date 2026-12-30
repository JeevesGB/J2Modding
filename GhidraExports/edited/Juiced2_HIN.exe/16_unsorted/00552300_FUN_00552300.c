// FUN_00552300 at 00552300

void FUN_00552300(void)

{
  float fVar1;
  int in_EAX;
  float in_XMM0_Da;
  float fVar2;
  
  fVar2 = in_XMM0_Da * DAT_0078f290;
  *(float *)(in_EAX + 0x118) = fVar2;
  fVar1 = 0.0;
  if ((fVar2 < 0.0) || (fVar1 = 1.0, 1.0 < fVar2)) {
    fVar2 = fVar1;
  }
  *(float *)(in_EAX + 0x118) = fVar2;
  return;
}

