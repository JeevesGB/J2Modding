// FUN_0049d88b at 0049d88b

void FUN_0049d88b(void)

{
  undefined4 *unaff_EDI;
  
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0x3f800000;
  unaff_EDI[3] = 0x3f800000;
  unaff_EDI[5] = 1;
  unaff_EDI[6] = 0;
  *(undefined1 *)((int)unaff_EDI + 3) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 2) = 0x80;
  *(undefined1 *)((int)unaff_EDI + 1) = 0x80;
  *(undefined1 *)unaff_EDI = 0x80;
  *(undefined1 *)((int)unaff_EDI + 7) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 6) = 0;
  *(undefined1 *)((int)unaff_EDI + 5) = 0;
  *(undefined1 *)(unaff_EDI + 1) = 0xff;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xb] = 0;
  FUN_0040c3c2(unaff_EDI + 0xe);
  unaff_EDI[0xd] = 0xffffffff;
  unaff_EDI[0x12] = 0;
  FUN_004c05cf();
  return;
}

