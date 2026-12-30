// FUN_0052031b at 0052031b

void FUN_0052031b(int param_1)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = 0;
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    FUN_0045eb9e((undefined4 *)(param_1 + 0xa4));
  }
  FUN_004f4bd8();
  *(int *)(DAT_007992a8 + 0x48) = unaff_ESI;
  if ('\0' < *(char *)(unaff_ESI + 0x65)) {
    do {
      FUN_004f4c24(0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(char *)(unaff_ESI + 0x65));
  }
  FUN_004f495f();
  return;
}

