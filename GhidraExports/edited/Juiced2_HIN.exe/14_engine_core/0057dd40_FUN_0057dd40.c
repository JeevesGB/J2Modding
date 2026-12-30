// FUN_0057dd40 at 0057dd40

void FUN_0057dd40(void)

{
  DWORD DVar1;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    *(undefined4 *)(unaff_ESI + 0x44) = 0;
    *(undefined4 *)(unaff_ESI + 0x3c) = 0;
    *(undefined2 *)(unaff_ESI + 0x48) = 0;
  }
  *(undefined4 *)(unaff_ESI + 0xac) = 0;
  *(undefined4 *)(unaff_ESI + 0x148) = 1;
  *(undefined4 *)(unaff_ESI + 0x14c) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(unaff_ESI + 0x150) = DVar1;
  *(undefined4 *)(unaff_ESI + 0x154) = 0;
  *(undefined4 *)(unaff_ESI + 0x158) = 0x3a83126f;
  *(undefined2 *)(unaff_ESI + 100) = 0;
  return;
}

