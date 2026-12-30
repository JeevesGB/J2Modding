// FUN_004f651d at 004f651d

void FUN_004f651d(void)

{
  int iVar1;
  
  iVar1 = DAT_007992a4;
  if (*(int *)(DAT_007992a4 + 0x28) == 0) {
    *(undefined4 *)(DAT_007992a4 + 0x28) = 1;
    *(undefined4 *)(iVar1 + 0xa8) = 0;
    return;
  }
  *(undefined4 *)(DAT_007992a4 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0xa8) = 1;
  return;
}

