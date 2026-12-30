// FUN_004144a0 at 004144a0

void FUN_004144a0(void)

{
  float fVar1;
  int in_EAX;
  undefined4 uVar2;
  
  if (*(int *)(in_EAX + 0x534) == 0) {
    uVar2 = 0;
    *(undefined4 *)(in_EAX + 0x474) = 0;
  }
  else {
    *(undefined4 *)(in_EAX + 0x474) = 0x420c0000;
    uVar2 = 0x3f000000;
  }
  *(undefined4 *)(in_EAX + 0x47c) = uVar2;
  fVar1 = *(float *)(in_EAX + 0x478);
  *(float *)(in_EAX + 0x478) =
       (*(float *)(in_EAX + 0x474) - fVar1) * *(float *)(in_EAX + 0x30) * 1.2 + fVar1;
  fVar1 = *(float *)(in_EAX + 0x480);
  *(float *)(in_EAX + 0x480) =
       (*(float *)(in_EAX + 0x47c) - fVar1) * *(float *)(in_EAX + 0x30) * 4.0 + fVar1;
  return;
}

