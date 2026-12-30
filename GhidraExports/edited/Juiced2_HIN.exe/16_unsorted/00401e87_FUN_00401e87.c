// FUN_00401e87 at 00401e87

void FUN_00401e87(void)

{
  int iVar1;
  int unaff_ESI;
  
  if ((((byte)DAT_0076c284 & 8) == 0) && (*(int *)(unaff_ESI + 8) != 0)) {
    iVar1 = FUN_00402447();
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x20) = 0xffffffff;
      if (*(int *)(unaff_ESI + 0x10) != 1) {
        if (*(int *)(unaff_ESI + 0x10) != 2) {
          FUN_00401f5b();
          return;
        }
        FUN_00402014();
        return;
      }
      FUN_00401fb1();
    }
  }
  return;
}

