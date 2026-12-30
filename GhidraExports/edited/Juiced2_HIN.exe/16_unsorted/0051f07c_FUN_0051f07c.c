// FUN_0051f07c at 0051f07c

void FUN_0051f07c(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(in_EAX + 8);
  if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) + 0x1a8);
    fVar3 = FUN_0040d196(*(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80) +
                         *(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                         *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84));
    if ((float10)iVar1 * (float10)0.447 <= fVar3) {
      FUN_0051e89c();
    }
  }
  return;
}

