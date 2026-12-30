// FUN_004cabc1 at 004cabc1

void FUN_004cabc1(void)

{
  void *unaff_ESI;
  undefined4 *unaff_EDI;
  
  FUN_0042a38b(unaff_ESI,unaff_EDI);
  *(undefined4 *)((int)unaff_ESI + 0x10) = unaff_EDI[4];
  *(undefined4 *)((int)unaff_ESI + 0x14) = unaff_EDI[5];
  *(undefined4 *)((int)unaff_ESI + 0x18) = unaff_EDI[6];
  return;
}

