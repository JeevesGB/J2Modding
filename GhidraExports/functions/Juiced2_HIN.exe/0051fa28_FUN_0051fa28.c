// FUN_0051fa28 at 0051fa28

undefined4 FUN_0051fa28(void)

{
  int extraout_EDX;
  int iVar1;
  float in_XMM0_Da;
  
  iVar1 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_004f6545();
      if (in_XMM0_Da != 0.0) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < extraout_EDX);
  }
  return 0;
}

