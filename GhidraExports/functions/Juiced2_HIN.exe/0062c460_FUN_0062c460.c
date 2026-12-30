// FUN_0062c460 at 0062c460

void FUN_0062c460(void)

{
  int iVar1;
  
  if (DAT_007a0f50 == 0) {
    iVar1 = FUN_0052d131(0x504c);
    if (iVar1 != 0) {
      DAT_007a0f50 = FUN_0062c4a0();
      *(undefined4 *)(DAT_007a0f50 + 0x5008) = 0;
      return;
    }
    DAT_007a0f50 = 0;
    uRam00005008 = 0;
  }
  return;
}

