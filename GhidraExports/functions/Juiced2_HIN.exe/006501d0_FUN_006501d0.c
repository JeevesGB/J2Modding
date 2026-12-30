// FUN_006501d0 at 006501d0

void FUN_006501d0(void)

{
  int unaff_EDI;
  
  if (*(int *)(*(int *)(unaff_EDI + 0x1004) + 0x16c) == 0) {
    return;
  }
  FUN_0060c7d0();
  if ((*(byte *)(unaff_EDI + 0x1078) & 1) != 0) {
    return;
  }
  return;
}

