// FUN_004f4a30 at 004f4a30

void FUN_004f4a30(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *puVar2;
  
  *(undefined1 *)((int)unaff_ESI + 0x21) = 0xff;
  unaff_ESI[0x11] = 0;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[0x12] = 0;
  puVar2 = unaff_ESI + 0x13;
  iVar1 = 7;
  do {
    FUN_004f6ec6(puVar2);
    puVar2 = puVar2 + 0x99;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  DAT_007992b4 = 0;
  DAT_007992a8 = 0;
  FUN_004f4a73();
  return;
}

