// FUN_007c79c1 at 007c79c1

void FUN_007c79c1(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  FUN_005d811c();
  FUN_004e4d5e(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004e4d5e(0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  _memset(*(void **)(unaff_EBP + 0x10),0,*(size_t *)(unaff_EBP + 0x14));
  FUN_004e15ec(unaff_EBP + -0x74,0);
  iVar2 = FUN_0082a00d(unaff_EBP + -0x74);
  if (iVar2 < *(int *)(unaff_EBP + 0xc)) {
    do {
      FUN_004e15ec(unaff_EBP + -0x40,0);
      while (iVar2 = FUN_0082a00d(unaff_EBP + -0x40), iVar2 < *(int *)(unaff_EBP + 0x14)) {
        iVar2 = FUN_0082a00d(unaff_EBP + -0x40);
        pbVar1 = (byte *)(iVar2 + *(int *)(unaff_EBP + 0x10));
        iVar2 = FUN_0082a00d(unaff_EBP + -0x74);
        iVar3 = FUN_0082a00d(unaff_EBP + -0x40);
        *pbVar1 = *pbVar1 ^ *(byte *)((iVar3 + iVar2) % *(int *)(unaff_EBP + 0xc) +
                                     *(int *)(unaff_EBP + 8));
        FUN_004e4eb5(0);
      }
      FUN_00617270(*(undefined4 *)(unaff_EBP + 0x14));
      iVar2 = FUN_0082a00d(unaff_EBP + -0x74);
    } while (iVar2 < *(int *)(unaff_EBP + 0xc));
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

