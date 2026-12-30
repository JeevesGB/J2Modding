// FUN_0057e210 at 0057e210

void FUN_0057e210(void)

{
  DWORD DVar1;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 8) = 1;
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(unaff_ESI + 0x10) = DVar1;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 0x3a83126f;
  if (unaff_ESI != -0x24) {
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
    *(undefined4 *)(unaff_ESI + 0x60) = 0;
    *(undefined2 *)(unaff_ESI + 0x6c) = 0;
  }
  *(undefined2 *)(unaff_ESI + 0x8e) = 0;
  return;
}

