// FUN_005324a0 at 005324a0

void FUN_005324a0(void)

{
  void *unaff_ESI;
  undefined4 *unaff_EDI;
  
  FUN_0042a38b(unaff_ESI,unaff_EDI);
  FUN_0042a38b((void *)((int)unaff_ESI + 0x10),unaff_EDI + 4);
  FUN_0042a38b((void *)((int)unaff_ESI + 0x20),unaff_EDI + 8);
  FUN_00532510(unaff_EDI + 0xc);
  *(undefined4 *)((int)unaff_ESI + 0x40) = unaff_EDI[0x10];
  *(undefined4 *)((int)unaff_ESI + 0x44) = unaff_EDI[0x11];
  *(undefined4 *)((int)unaff_ESI + 0x48) = unaff_EDI[0x12];
  *(undefined4 *)((int)unaff_ESI + 0x4c) = unaff_EDI[0x13];
  *(undefined4 *)((int)unaff_ESI + 0x50) = unaff_EDI[0x14];
  *(undefined4 *)((int)unaff_ESI + 0x54) = unaff_EDI[0x15];
  *(undefined4 *)((int)unaff_ESI + 0x58) = unaff_EDI[0x16];
  *(undefined4 *)((int)unaff_ESI + 0x5c) = unaff_EDI[0x17];
  *(undefined4 *)((int)unaff_ESI + 0x60) = unaff_EDI[0x18];
  *(undefined4 *)((int)unaff_ESI + 100) = unaff_EDI[0x19];
  return;
}

