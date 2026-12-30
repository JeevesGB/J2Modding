// FUN_00427d2a at 00427d2a

void FUN_00427d2a(void)

{
  uint uVar1;
  void *unaff_ESI;
  
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    uVar1 = FUN_004010f2();
    if ((uVar1 & 1) == 0) {
      uVar1 = *(uint *)((int)unaff_ESI + 0x100) & 0xffffffc5 | 5;
    }
    else {
      uVar1 = *(uint *)((int)unaff_ESI + 0x100) & 0xffffffc4 | 4;
    }
    *(uint *)((int)unaff_ESI + 0x100) = uVar1;
  }
  else {
    uVar1 = FUN_004010f2();
    *(uint *)((int)unaff_ESI + 0x100) =
         *(uint *)((int)unaff_ESI + 0x100) ^ (*(uint *)((int)unaff_ESI + 0x100) ^ uVar1 % 5) & 0x3f;
  }
  FUN_00427cf0(unaff_ESI,(*(int *)((int)unaff_ESI + 0x100) << 0x1a) >> 0x1a);
  *(uint *)((int)unaff_ESI + 0xd4) = *(uint *)((int)unaff_ESI + 0xd4) & 0xffffff7f;
  *(undefined4 *)((int)unaff_ESI + 0xa8) = 0;
  return;
}

