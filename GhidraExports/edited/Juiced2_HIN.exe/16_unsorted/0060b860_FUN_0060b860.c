// FUN_0060b860 at 0060b860

void FUN_0060b860(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + 4) = *(undefined4 *)(unaff_EDI + 4);
  uVar1 = *(undefined4 *)(unaff_EDI + 8);
  *(undefined4 *)(unaff_ESI + 8) = uVar1;
  FUN_0060b7a0(uVar1,(undefined8 *)(unaff_EDI + 0xc));
  *(undefined4 *)(unaff_ESI + 0xbc) = *(undefined4 *)(unaff_EDI + 0xbc);
  *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(unaff_EDI + 0xc0);
  *(undefined4 *)(unaff_ESI + 200) = *(undefined4 *)(unaff_EDI + 200);
  *(undefined4 *)(unaff_ESI + 0xcc) = *(undefined4 *)(unaff_EDI + 0xcc);
  *(undefined4 *)(unaff_ESI + 0xd0) = *(undefined4 *)(unaff_EDI + 0xd0);
  return;
}

