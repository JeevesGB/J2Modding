// FUN_004782fb at 004782fb

void FUN_004782fb(void)

{
  float fVar1;
  int in_EAX;
  float fVar2;
  
  if ((*(byte *)(in_EAX + 0xb18) & 0x10) == 0) {
    fVar2 = *(float *)(in_EAX + 0xb3c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  }
  else {
    fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(in_EAX + 0xb3c);
  }
  *(float *)(in_EAX + 0xb3c) = fVar2;
  fVar1 = 0.0;
  if ((fVar2 < 0.0) || (fVar1 = 1.0, 1.0 < fVar2)) {
    fVar2 = fVar1;
  }
  *(float *)(in_EAX + 0xb3c) = fVar2;
  FUN_00477d02(0xb);
  FUN_00477d02(0xc);
  FUN_00477d02(0xd);
  FUN_00477d02(0xe);
  FUN_00477d02(0xe);
  FUN_00477d02(2);
  FUN_00477d02(3);
  FUN_00477d02(6);
  FUN_00477d02(7);
  FUN_00477d02(8);
  FUN_00477d02(1);
  FUN_00477d02(9);
  FUN_00477d02(10);
  FUN_00477d02(0x1c);
  FUN_00477d02(0x1d);
  FUN_00477d02(0x17);
  FUN_00477d02(0x18);
  FUN_00477d02(5);
  FUN_00477d02(4);
  if (((*(byte *)(in_EAX + 0xb18) & 0x10) != 0) || (*(float *)(in_EAX + 0xb3c) != 0.0)) {
    FUN_00477da8((uint)(*(float *)(in_EAX + 0xb3c) <= 0.1));
  }
  return;
}

