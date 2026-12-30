// FUN_00646fa0 at 00646fa0

void FUN_00646fa0(void)

{
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  FUN_0040c480(unaff_ESI);
  FUN_0040c974(*(char **)(unaff_EDI + 0x10));
  unaff_ESI[8] = *(undefined4 *)(unaff_EDI + 0x20);
  unaff_ESI[10] = *(undefined4 *)(unaff_EDI + 0x28);
  unaff_ESI[0xb] = *(undefined4 *)(unaff_EDI + 0x2c);
  unaff_ESI[0xc] = *(undefined4 *)(unaff_EDI + 0x30);
  unaff_ESI[0xd] = *(undefined4 *)(unaff_EDI + 0x34);
  unaff_ESI[0xe] = *(undefined4 *)(unaff_EDI + 0x38);
  return;
}

