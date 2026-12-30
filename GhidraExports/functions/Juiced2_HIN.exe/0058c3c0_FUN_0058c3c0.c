// FUN_0058c3c0 at 0058c3c0

void FUN_0058c3c0(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xf4) != 0) {
    Ordinal_5330(*(int *)(unaff_ESI + 0xf4),0);
    *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  }
  if (*(int *)(unaff_ESI + 0xf8) != 0) {
    Ordinal_69(unaff_ESI + 0xfc,0,0,0,0x10);
    Ordinal_5330(*(undefined4 *)(unaff_ESI + 0xf8),0);
    *(undefined4 *)(unaff_ESI + 0xf8) = 0;
  }
  return;
}

