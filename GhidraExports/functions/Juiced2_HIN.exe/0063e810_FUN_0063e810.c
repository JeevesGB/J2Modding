// FUN_0063e810 at 0063e810

void FUN_0063e810(void)

{
  void *unaff_ESI;
  undefined4 *unaff_EDI;
  
  FUN_0042a38b(unaff_ESI,unaff_EDI);
  FUN_0040c924((undefined4 *)((int)unaff_ESI + 0x10));
  *(undefined4 *)((int)unaff_ESI + 0x20) = unaff_EDI[8];
  *(undefined4 *)((int)unaff_ESI + 0x28) = unaff_EDI[10];
  *(undefined4 *)((int)unaff_ESI + 0x2c) = unaff_EDI[0xb];
  *(undefined4 *)((int)unaff_ESI + 0x30) = unaff_EDI[0xc];
  *(undefined4 *)((int)unaff_ESI + 0x34) = unaff_EDI[0xd];
  *(undefined4 *)((int)unaff_ESI + 0x38) = unaff_EDI[0xe];
  return;
}

