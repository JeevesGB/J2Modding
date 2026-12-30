// FUN_00526bd0 at 00526bd0

undefined4 FUN_00526bd0(void)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_007a09f8 == 0) || (DAT_007a09f4 == 0)) {
    iVar2 = FUN_004c5d4e();
    if (iVar2 != *(char *)(DAT_007992a8 + 0x21)) {
      return 0;
    }
  }
  else {
    uVar1 = FUN_004c5d4e();
    if (uVar1 < 2) {
      return 0;
    }
  }
  return 1;
}

